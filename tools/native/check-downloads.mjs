import test from 'node:test';
import assert from 'node:assert/strict';
import {Downloads,checkedRange,retryDelay} from '../../source/web/downloads.js';
import {Ahead,Loader,fill,loadMemory} from '../../source/web/loader.js';
import {RangeCache,RangeReader} from '../../source/host/vfs.js';

test('Retry-After seconds, HTTP dates, fallback sequence and safety cap',()=>{
  const now=Date.parse('2026-01-02T03:04:05Z');
  assert.equal(retryDelay(' 4 ',0,now),4000);
  assert.equal(retryDelay(new Date(now+6000).toUTCString(),0,now),6000);
  assert.equal(retryDelay('3600',0,now),120000);
  assert.deepEqual(Array.from({length:7},(_,i)=>retryDelay(null,i)),[1000,2000,4000,8000,16000,30000,30000]);
  assert.equal(retryDelay('tomorrow',3,now),8000);
});

test('accept exact normal intervals, whole representations and explicit local slices',()=>{
  const whole=Uint8Array.of(9,8,7,6,5),part=whole.slice(2,5);
  assert.deepEqual(checkedRange(part,206,'bytes 2-4/5',2,3,5),part);
  assert.deepEqual(checkedRange(whole,200,null,2,3,5),part);
  assert.deepEqual(checkedRange(part,200,null,2,3,5,true),part);
  for(const [data,status,range] of [
    [part,206,null],[part,206,'bytes 1-3/5'],[part,206,'bytes 2-4/6'],
    [part.slice(1),206,'bytes 2-4/5'],[part,200,null],[whole,429,null]
  ])assert.throws(()=>checkedRange(data,status,range,2,3,5));
});

test('page and worker share a deadline and one in-place retry',t=>{
  globalThis.location={href:'https://example.test/port/'};
  t.after(()=>delete globalThis.location);
  const shared=new SharedArrayBuffer(16),events=[];
  const page=new Downloads(shared,m=>events.push(m)),worker=new Downloads(shared,m=>events.push(m));
  assert.equal(page.refuse('movie',503,'8',0,'',true),false);
  assert(worker.delay()>7000);
  assert(worker.refuse('data/7.bin',429,'1',0,''));
  assert(page.delay()>7000);
  assert.equal(worker.refuse('data/7.bin',503,'1',6,''),false);
  assert(page.blocked);
  page.refuse('cover',503,'2',6,'');
  assert.deepEqual(events.filter(x=>x.manual),[{manual:true,file:'7.bin',reason:'HTTP 503'}]);
  page.resume();
  assert(!worker.blocked);
});

test('a film is fetched ahead, two requests at a time, and survives a failed one',async()=>{
  const size=1_500_001,bs=131072,film=Uint8Array.from({length:size},(_,i)=>i*7+(i>>9));
  const memory=loadMemory(),sent=[];
  let failures=1,most=0,turns=0;
  // Answers only while the game thread waits, as the page does.
  const downloads={range:async job=>{
    if(job.background&&failures-->0)return undefined;
    return film.slice(job.off,job.off+job.len);
  }};
  const loader=new Loader(memory,job=>sent.push(job),()=>{turns++;answer()});
  const words=new Int32Array(memory,0,16);
  function answer(){
    for(const job of sent.splice(0)){
      const data=job.background&&failures-->0?null:film.slice(job.off,job.off+job.len);
      if(data)new Uint8Array(memory,64+job.slot*(1<<20),job.len).set(data);
      Atomics.store(words,job.slot,data?1:2);
    }
  }
  const ahead=new Ahead(loader),request=(off,len)=>({off,len});
  const reader=new RangeReader(size,(off,len)=>loader.wait(loader.start(request(off,len))),bs,new RangeCache(1<<24));
  ahead.wrap(reader,request,(pos,n)=>pos+n+600_000);
  for(let pos=0;pos<size;pos+=40_000){
    const n=Math.min(40_000,size-pos),got=new Uint8Array(n);
    reader.read(pos,n,got,0);
    assert.deepEqual(got,film.subarray(pos,pos+n));
    most=Math.max(most,ahead.jobs.length);
  }
  assert.equal(most,2);
  assert(turns>0&&turns<12);
  // The page side: the same memory, one failed and one good answer.
  failures=1;
  ahead.settle();
  const a=loader.start({off:5,len:9,background:true}),b=loader.start({off:5,len:9});
  sent.length=0;
  await fill(memory,a,downloads);await fill(memory,b,downloads);
  assert.equal(loader.wait(a),null);
  assert.deepEqual(loader.wait(b),film.slice(5,14));
});

test('a film starts when its first pictures are here',()=>{
  const memory=loadMemory(),words=new Int32Array(memory,0,16),sent=[];
  // Every wait brings in one answer, in the order of asking.
  const loader=new Loader(memory,job=>sent.push(job),()=>{const job=sent.shift();Atomics.store(words,job.slot,1);Atomics.add(words,4,1)});
  const ahead=new Ahead(loader),request=(off,len)=>({off,len});
  const reader=new RangeReader(2_000_000,()=>{throw Error('The game had to wait')},65536,new RangeCache(1<<24));
  ahead.wrap(reader,request,(pos,n)=>pos+n+600_000);
  reader.reserve(900_000);
  for(let pos=0;pos<900_000;pos+=30_000){assert(!ahead.covers(reader,Math.floor(pos/65536)));reader.read(pos,1,new Uint8Array(1),0)}
});

test('a failed request ahead is not repeated at once',t=>{
  let now=0;const clock=performance.now;
  performance.now=()=>now;t.after(()=>performance.now=clock);
  const memory=loadMemory(),words=new Int32Array(memory,0,16),sent=[];
  const ahead=new Ahead(new Loader(memory,job=>sent.push(job),()=>{}));
  const reader=new RangeReader(9*65536,()=>{throw Error('unused')},65536,new RangeCache(1<<20));
  const look=()=>{ahead.settle();ahead.fetch(reader,(off,len)=>({off,len}),0,reader.size,1,65536)};
  look();look();
  assert.equal(sent.length,1);
  Atomics.store(words,sent[0].slot,2);
  for(let i=0;i<50;i++)look();
  assert.equal(sent.length,1);
  now=2001;look();
  assert.equal(sent.length,2);
});
