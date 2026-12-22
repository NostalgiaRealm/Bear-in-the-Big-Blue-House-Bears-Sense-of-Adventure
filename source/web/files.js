import {checkedRange,intervalURL,verified} from './downloads.js';
import {RangeCache, RangeReader} from '../host/vfs.js';
import {movies} from '../host/sound-index.js';
import {packs} from './startup.js';

const cache = new RangeCache(24 * 1024 * 1024);
export const reads = {requests:0,bytes:0,waitingMs:0,preload:0,background:0,waits:0,get cached(){return cache.bytes;},get streaming(){return (current?.data.length||0)+(next?.data.length||0);}};
const blocks=new Map(),bundles={};
let stall,downloads;
const urlFor=(base,name)=>new URL(name+'.bin?v='+packs[name].key,base);

// BEAR issues blocking ReadFile calls. The main thread can stream the likely
// next requests into shared memory while the worker is in translated code.
export function readAhead(name) {
  const b=bundles[name];
  if(!b||b.started)return;
  b.started=true;
  reads.background+=b.data.length;
  postMessage({t:'readAhead',url:b.url.href,key:packs[name].key,buffer:b.data.buffer,progress:b.progress.buffer});
}
function realRead(source,pos,len){
  const url=intervalURL(source.url,pos,len);
  return stall(()=>{
    for(let attempt=0;;){
      downloads.readySync();
      const request=new XMLHttpRequest();
      try{
        request.open('GET',url,false);
        request.responseType='arraybuffer';
        request.setRequestHeader('Range','bytes='+pos+'-'+(pos+len-1));
        if(attempt)request.setRequestHeader('Cache-Control','no-cache');
        reads.requests++;
        request.send();
        const data=new Uint8Array(request.response);
        reads.bytes+=data.byteLength;
        if(request.status!==206&&request.status!==200)throw Error('Server unavailable');
        return checkedRange(data,request.status,request.getResponseHeader('Content-Range'),pos,len,source.size);
      }catch(error){
        let after;
        try{after=request.getResponseHeader('Retry-After');}catch{}
        attempt=downloads.refuse(url,request.status,after,attempt,error.message)?attempt+1:0;
      }
    }
  });
}
// Files can be contiguous, or ordered intervals in two stored resources.
// Cache physical blocks so neighbouring members share reads in both layouts.
function virtualFile(item,base,name){
  const {size,segments=[[0,size,0,0]],sources=[item]}=item;
  const stores=sources.map(({url,size})=>{
    const location=new URL(url,base);
    if(!location.href.startsWith(base+'game/')||!Number.isSafeInteger(size)||size<=0)throw Error('Invalid archive');
    const source={url:location.href,size};
    const reader=new RangeReader(size,(p,n)=>realRead(source,p,n),name==='cd.sar'?65536:32768,cache);
    if(name!=='cd.sar')reader.readAhead=8;
    return {source,reader};
  });
  let end=0;
  for(const [a,b,index,start] of segments){
    if(a!==end||![a,b,index,start].every(Number.isSafeInteger)||start<0||b<=a||
        !stores[index]||start+b-a>stores[index].source.size)throw Error('Invalid file mapping');
    end=b;
  }
  if(end!==size)throw Error('Incomplete file mapping');
  return {
    read(pos,n,dst,at){
      for(const [a,b,index,start] of segments){
        if(pos>=b)continue;
        const len=Math.min(n,b-pos);
        stores[index].reader.read(pos-a+start,len,dst,at);
        n-=len;pos+=len;at+=len;
        if(!n)return;
      }
      if(n)throw Error('Read beyond virtual file');
    },
    interval(pos,length){
      const segment=segments.find(([a,b])=>pos>=a&&pos+length<=b);
      if(!segment)return null;
      const [a,,index,start]=segment;
      return {...stores[index].source,offset:pos-a+start};
    }
  };
}
// For long movie playback, let the main thread fetch the following portion
// while SMACKW32 decodes the current one. Only the active pair is retained.
// The member boundaries come from the verified movie index, not scene logic.
let current,next;
function streamPart(file,start,limit){
  const length=Math.min(limit-start,768*1024);
  const part=file.interval(start,length);
  if(!part)return null;
  const data=new Uint8Array(new SharedArrayBuffer(length));
  const progress=new Int32Array(new SharedArrayBuffer(4));
  const end=start+length;
  reads.requests++;reads.bytes+=length;
  postMessage({t:'readAhead',url:intervalURL(part.url,part.offset,length),size:part.size,offset:part.offset,buffer:data.buffer,progress:progress.buffer});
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
      if(!current)return false;
      next=null;
    }
    const take=Math.min(n,current.end-p);
    if(!copyBytes(current,p-current.start,take,dst,at,true))return false;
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
function copyBytes(b,from,n,dst,at,movie=false){
  const end=from+n;
  if(b.progress){
    if(Atomics.load(b.progress,0)<end)stall(()=>{
      const start=performance.now();
      while(true){
        const loaded=Atomics.load(b.progress,0);
        // A foreground stream already owns the request and its retry UI.
        // Fall back only for speculative reads or an explicit failure.
        if(loaded<0||loaded>=end||(!movie&&performance.now()-start>20000))break;
        Atomics.wait(b.progress,0,loaded,1000);
      }
    },movie);
    if(Atomics.load(b.progress,0)<end)return false;
  }
  dst.set(b.data.subarray(from,end),at);
  return true;
}
export async function mount(base,saves,onResume,gate,game) {
  downloads=gate;
  stall=(fn,movie=false)=>{
    const start=performance.now();
    // Never suspend a mobile audio device for a local disk hit. Each device
    // restart can itself advance the output clock by one hardware buffer.
    // Smacker may have just a single frame of decoded PCM left. Hold
    // audio earlier for a missing movie chunk than for archive lookups.
    const grace=movie?16:80;
    postMessage({t:'io',grace});
    try{return fn()}finally{
      const duration=performance.now()-start;
      reads.waitingMs+=duration;reads.waits++;
      onResume(Math.max(0,duration-grace));
      postMessage({t:'io',grace:0});
    }
  };
  const [files,boot]=await Promise.all([
    downloads.get(new URL('files.json',game),async r=>{
      const list=await r.json();
      if(list.length!==8||new Set(list.map(f=>f.path)).size!==8)throw Error('Invalid catalog');
      return list.map(item=>{
        const name=item.path.split('\\').at(-1);
        return {...item,name,reader:virtualFile(item,base,name)};
      });
    }),
    downloads.get(urlFor(game,'startup'),r=>verified(r,packs.startup.key))
  ]);
  for(const [name,{ranges,size}] of Object.entries(packs)){
    const first=name==='startup';
    if(first&&boot?.byteLength!==size)continue;
    bundles[name]={url:urlFor(game,name),data:new Uint8Array(first?boot:new SharedArrayBuffer(size)),progress:first?null:new Int32Array(new SharedArrayBuffer(4))};
    if(first)reads.preload=size;
    let offset=0;
    for(const [path,a,b] of ranges){
      if(!blocks.has(path))blocks.set(path,[]);
      blocks.get(path).push({name,a,b,offset});
      offset+=b-a;
    }
  }
  const mounts=files.map(({path,size,name,reader})=>{
    const prefix=blocks.get(name)||[];
    return {path,size,reader:{read(pos,n,dst,dstOff=0) {
      if(!dst)dst=new Uint8Array(n);
      const hit=prefix.find(x=>pos>=x.a && pos+n<=x.b);
      if(hit&&packedRead(hit,pos,n,dst,dstOff))return dst;
      if(name==='cd.sar'&&movieRead(reader,pos,n,dst,dstOff))return dst;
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
