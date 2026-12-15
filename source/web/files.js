import {RangeCache, RangeReader} from '../host/vfs.js';
import {movies} from '../host/sound-index.js';
import {packs} from './startup.js';

const cache = new RangeCache(24 * 1024 * 1024);
export const reads = {requests:0,bytes:0,waitingMs:0,preload:0,background:0,waits:0,get cached(){return cache.bytes;},get streaming(){return (current?.data.length||0)+(next?.data.length||0);}};
const blocks=new Map(),bundles={};
let stall;
const urlFor=(base,name)=>new URL('game/'+name+'.bin?v='+packs[name].key,base);

// BEAR issues blocking ReadFile calls. The main thread can stream the likely
// next requests into shared memory while the worker is in translated code.
export function readAhead(name) {
  const b=bundles[name];
  if(!b||b.started)return;
  b.started=true;
  reads.background+=b.data.length;
  postMessage({t:'readAhead',url:b.url.href,buffer:b.data.buffer,progress:b.progress.buffer});
}
function realRead(url,pos,len){
  const request = new XMLHttpRequest();
  request.open('GET',url,false);
  request.responseType='arraybuffer';
  request.setRequestHeader('Range','bytes='+pos+'-'+(pos+len-1));
  stall(()=>request.send());
  reads.requests++;
  reads.bytes+=request.response?.byteLength||0;
  if(request.status!==206 || request.response.byteLength!==len)throw Error('Missing range at '+url+' '+pos+' ('+request.status+')');
  return new Uint8Array(request.response);
}
// For long movie playback, let the main thread fetch the following portion
// while SMACKW32 decodes the current one. Only the active pair is retained.
// The member boundaries come from the verified movie index, not scene logic.
let current,next;
function streamPart(url,start,limit){
  const length=Math.min(limit-start,768*1024);
  const data=new Uint8Array(new SharedArrayBuffer(length));
  const progress=new Int32Array(new SharedArrayBuffer(4));
  const end=start+length;
  reads.requests++;reads.bytes+=length;
  postMessage({t:'readAhead',url:url.href,range:'bytes='+start+'-'+(end-1),buffer:data.buffer,progress:progress.buffer});
  return {start,end,data,progress};
}
function movieRead(url,p,n,dst,at){
  const entry=movies.find(([lo,hi])=>lo<=p&&p+n<=hi);
  if(!entry||!n||entry[1]-entry[0]<524288)return false;
  const limit=entry[1];
  while(n){
    if(next&&next.start<=p&&p<next.end){current=next;next=null;}
    if(!current||p<current.start||p>=current.end){
      current=streamPart(url,p,limit);
      next=null;
    }
    const take=Math.min(n,current.end-p);
    if(!copyBytes(current,p-current.start,take,dst,at))return false;
    p+=take;at+=take;n-=take;
    if(!next&&current.end<limit&&p-current.start>=196608)next=streamPart(url,current.end,limit);
  }
  return true;
}
function packedRead(hit,p,n,dst,at){
  const {name,offset,a}=hit,b=bundles[name];
  if(b.progress&&!b.started)readAhead(name);
  return copyBytes(b,offset+p-a,n,dst,at);
}
function copyBytes(b,from,n,dst,at){
  const end=from+n;
  if(b.progress){
    if(Atomics.load(b.progress,0)<end)stall(()=>{
      const start=performance.now();
      while(true){
        const loaded=Atomics.load(b.progress,0);
        if(loaded<0||loaded>=end||performance.now()-start>20000)break;
        Atomics.wait(b.progress,0,loaded,1000);
      }
    });
    if(Atomics.load(b.progress,0)<end)return false;
  }
  dst.set(b.data.subarray(from,end),at);
  return true;
}
export async function mount(base,saves,onResume) {
  stall=fn=>{
    const start=performance.now();
    // Never suspend a mobile audio device for a local disk hit. Each device
    // restart can itself advance the output clock by one hardware buffer.
    const grace=80;
    postMessage({t:'io',grace});
    try{return fn()}finally{
      const duration=performance.now()-start;
      reads.waitingMs+=duration;reads.waits++;
      onResume(Math.max(0,duration-grace));
      postMessage({t:'io',grace:0});
    }
  };
  const [files,boot]=await Promise.all([
    fetch(new URL('game/files.json',base)).then(r=>r.json()),
    fetch(urlFor(base,'startup')).then(r=>r.ok?r.arrayBuffer():null).catch(()=>null)
  ]);
  for(const [name,{ranges,size}] of Object.entries(packs)){
    const first=name==='startup';
    if(first&&boot?.byteLength!==size)continue;
    bundles[name]={url:urlFor(base,name),data:new Uint8Array(first?boot:new SharedArrayBuffer(size)),progress:first?null:new Int32Array(new SharedArrayBuffer(4))};
    if(first)reads.preload=size;
    let offset=0;
    for(const [path,a,b] of ranges){
      if(!blocks.has(path))blocks.set(path,[]);
      blocks.get(path).push({name,a,b,offset});
      offset+=b-a;
    }
  }
  const mounts=files.map(({path,size,url})=>{
    const name=path.split(/[\\/]/).at(-1);
    const prefix=blocks.get(name)||[],source=new URL(url,base);
    const reader=new RangeReader(size,(pos,len)=>realRead(source,pos,len),name==='cd.sar'?65536:32768,cache);
    return {path,size,reader:{read(pos,n,dst,dstOff=0) {
      if(!dst)dst=new Uint8Array(n);
      const hit=prefix.find(x=>pos>=x.a && pos+n<=x.b);
      if(hit&&packedRead(hit,pos,n,dst,dstOff))return dst;
      if(name==='cd.sar'&&movieRead(source,pos,n,dst,dstOff))return dst;
      reader.read(pos,n,dst,dstOff);
      return dst;
    }}};
  });
  for (const [path,b64] of saves) {
    const data=Uint8Array.from(atob(b64),c=>c.charCodeAt(0));
    mounts.push({path,data,persist:true});
  }
  return mounts;
}
