import {intervalURL,verified} from './downloads.js';
import {Ahead,Loader} from './loader.js';
import {RangeCache, RangeReader} from '../host/vfs.js';
import {movies} from '../host/sound-index.js';
import {packs} from './startup.js';

const cache = new RangeCache(24 * 1024 * 1024);
export const reads = {requests:0,bytes:0,waitingMs:0,preload:0,background:0,waits:0,get cached(){return cache.bytes;},get streaming(){return ahead.jobs.length;}};
const blocks=new Map(),bundles={};
let loader,ahead;
const urlFor=(base,name)=>new URL(name+'.bin?v='+packs[name].key,base);

// BEAR issues blocking ReadFile calls. Fetch the likely next scene while
// nothing more urgent is on its way.
export function readAhead(name) {
  const b=bundles[name];
  if(!b||b.started)return;
  b.started=true;
  reads.background+=b.size;
  ahead.later.push(b);
}
/** Called regularly by the game thread. */
export function fetchLater() {
  const b=ahead.later[0];
  if(!b||(ahead.settle(),ahead.jobs.length||ahead.paused))return;
  // Small, because a scene or film that needs the line has to wait for it.
  ahead.fetch(b.reader,b.request,0,b.size,1,65536);
  if(!ahead.jobs.length)ahead.later.shift();
}
// The game needs these bytes before it can go on. Its sound does not wait.
function fetchNow(request){
  const start=performance.now();
  try{return loader.wait(loader.start(request));}
  finally{reads.waitingMs+=performance.now()-start;reads.waits++;}
}
function open(url,size,block,cache){
  const request=(off,len)=>{
    reads.requests++;reads.bytes+=len;
    return {url:intervalURL(url,off,len),off,len,size};
  };
  const file={request,size,end:0,reader:new RangeReader(size,(off,len)=>fetchNow(request(off,len)),block,cache)};
  ahead.wrap(file.reader,request,()=>file.end);
  return file;
}
// Files can be contiguous, or ordered intervals in two stored resources.
// Cache physical blocks so neighbouring members share reads in both layouts.
function virtualFile(item,base,name){
  const {size,segments=[[0,size,0,0]],sources=[item]}=item;
  const stores=sources.map(({url,size})=>{
    const location=new URL(url,base);
    if(!location.href.startsWith(base+'game/')||!Number.isSafeInteger(size)||size<=0)throw Error('Invalid archive');
    const file=open(location.href,size,name==='cd.sar'?65536:32768,cache);
    if(name!=='cd.sar')file.reader.readAhead=8;
    return file;
  });
  let end=0;
  for(const [a,b,index,start] of segments){
    if(a!==end||![a,b,index,start].every(Number.isSafeInteger)||start<0||b<=a||
        !stores[index]||start+b-a>stores[index].size)throw Error('Invalid file mapping');
    end=b;
  }
  if(end!==size)throw Error('Incomplete file mapping');
  return {
    // end: how far to fetch what follows.
    read(pos,n,dst,at,end=0){
      for(const [a,b,index,start] of segments){
        if(pos>=b)continue;
        const len=Math.min(n,b-pos);
        stores[index].end=Math.min(end,b)-a+start;
        stores[index].reader.read(pos-a+start,len,dst,at);
        n-=len;pos+=len;at+=len;
        if(!n){this.ahead(pos,end);return}
      }
      if(n)throw Error('Read beyond virtual file');
    },
    /** Fetch from pos to end. A French film alternates between two stored files. */
    ahead(pos,end){
      for(const [a,b,index,start] of segments){
        if(pos>=b)continue;
        if(a>=end)return;
        const {reader,request}=stores[index];
        ahead.fetch(reader,request,Math.max(pos,a)-a+start,Math.min(end,b)-a+start);
      }
    }
  };
}
// How far to fetch on from a read: a film plays while it is read, so to its end
// in the verified movie index, but not more than 3 MB ahead. The film library
// reads in large steps and asks for a little of what follows.
const filmEnd=(name,p,n)=>{
  const movie=name==='cd.sar'&&movies.find(([lo,hi])=>lo<=p&&p+n<=hi);
  return movie?Math.min(movie[1]+65536,p+n+3145728):0;
};
export async function mount(base,saves,{memory,turn,send,gate,game}) {
  loader=new Loader(memory,send,turn);
  ahead=new Ahead(loader);
  const [files,boot]=await Promise.all([
    gate.get(new URL('files.json',game),async r=>{
      const list=await r.json();
      if(list.length!==8||new Set(list.map(f=>f.path)).size!==8)throw Error('Invalid catalog');
      return list.map(item=>{
        const name=item.path.split('\\').at(-1);
        return {...item,name,reader:virtualFile(item,base,name)};
      });
    }),
    gate.get(urlFor(game,'startup'),r=>verified(r,packs.startup.key))
  ]);
  for(const [name,{ranges,size}] of Object.entries(packs)){
    const first=name==='startup';
    if(first&&boot?.byteLength!==size)continue;
    // A pack keeps its own room, so a long film cannot push it out.
    bundles[name]=first?{data:new Uint8Array(boot)}:open(urlFor(game,name),size,65536,new RangeCache(size));
    if(first)reads.preload=size;
    let offset=0;
    for(const [path,a,b] of ranges){
      if(!blocks.has(path))blocks.set(path,[]);
      blocks.get(path).push({name,a,b,offset});
      offset+=b-a;
    }
  }
  const mounts=files.map(({path,size,name,reader:file})=>{
    const prefix=blocks.get(name)||[];
    return {path,size,reader:{read(pos,n,dst,dstOff=0) {
      if(!dst)dst=new Uint8Array(n);
      const hit=prefix.find(x=>pos>=x.a && pos<x.b);
      if(hit){
        const {data,reader}=bundles[hit.name],from=hit.offset+pos-hit.a,len=Math.min(n,hit.b-pos);
        if(data)dst.set(data.subarray(from,from+len),dstOff);
        else {readAhead(hit.name);reader.read(from,len,dst,dstOff);}
        // The pack only has the start of a film.
        file.ahead(hit.b,filmEnd(name,pos,len));
        if(len<n)this.read(pos+len,n-len,dst,dstOff+len);
        return dst;
      }
      file.read(pos,n,dst,dstOff,filmEnd(name,pos,n)||pos+n+262144);
      return dst;
    }}};
  });
  for (const [path,b64] of saves) {
    const data=Uint8Array.from(atob(b64),c=>c.charCodeAt(0));
    mounts.push({path,data,persist:true});
  }
  return mounts;
}
