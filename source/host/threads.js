import {address} from '../host/addresses.js';
// Storm has one file service loop. Yield at its empty queue wait and reenter
// on signal or timeout, preserving the original request queue and callbacks.
export function installThreads(m,h) {
  const wait = Symbol('empty queue'), K='KERNEL32.DLL!', api=(n,k,fn)=>m.api(K+n,k,fn);
  let locked=0,worker=null, due=Infinity, active=false;
  const poll=()=>{
    if(locked||!worker||active||h.nowMs()<due)return;
    const tib=m.layout.TIB_BASE>>>2, saved=m.u32[tib];
    active=true;due=Infinity;
    try {
      m.withNativeContext(()=>{m.u32[tib]=0xffffffff;m.call(worker.entry,[worker.arg]);});
      worker.ready=true;worker=null;
    } catch(e){if(e!==wait)throw e;}
    finally{active=false;m.u32[tib]=saved;}
  };
  h.addAsyncSource({poll,nextDue:()=>due});
  // While the game waits for a download, Storm's own thread would go on filling
  // the sound rings and the device would go on playing. Storm holds its lock
  // during direct archive reads, and then this thread waits as well.
  h.whileLoading=()=>{poll();h.directSound.poll();};
  api('EnterCriticalSection',1,p=>{if(p===address(0x4d1d50))locked++;return 0;});
  api('LeaveCriticalSection',1,p=>{if(p===address(0x4d1d50))locked--;return 0;});
  api('CreateThread',6,(_,sz,entry,arg,flags,id)=>{
    if(entry!==address(0x48b5f9)||worker)throw Error('Unexpected thread '+entry.toString(16));
    if(id)m.u32[id>>2]=2;
    worker={type:'thread',entry,arg};due=Infinity;return h.newHandle(worker);
  });
  api('CreateEventA',4,(_,manual,ready)=>h.newHandle({type:'event',manual,ready}));
  api('CreateSemaphoreA',4,(_,count,limit)=>h.newHandle({type:'semaphore',count,limit}));
  api('SetThreadPriority',2,()=>1);
  api('SetEvent',1,id=>{
    const e=h.handles.get(id);if(!e)return 0;e.ready=true;
    if(id===m.u32[address(0x4d1db8)>>2])due=0;
    return 1;
  });
  api('WaitForSingleObject',2,(id,ms)=>{
    const e=h.handles.get(id);if(!e)return -1;
    if(active && id===m.u32[address(0x4d1db8)>>2] && !e.ready){due=h.nowMs()+ms;throw wait;}
    if(!e.ready&&worker&&!active&&ms){due=0;poll();}
    if(!e.ready){if(ms===0xffffffff)throw Error('unsatisfied wait '+id);return 258;}
    if(!e.manual)e.ready=false;
    return 0;
  });
}
