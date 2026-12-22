import test from 'node:test';
import assert from 'node:assert/strict';
import {Downloads,checkedRange,retryDelay} from '../../source/web/downloads.js';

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
