// Downloads while the game runs. The game thread never returns to its event
// loop, so the page fetches for it into shared memory. Meanwhile the thread
// waits in short steps and its sound goes on. After loader.js of the port kit,
// and the same file in both Bear games.
export const SLOT=1<<20; // the largest single request
const SLOTS=4,WAKE=SLOTS,HEAD=64,DONE=1,FAILED=2;
export const loadMemory=()=>new SharedArrayBuffer(HEAD+SLOTS*SLOT);

/** On the page: answer one job of the game thread. A speculative one may fail. */
export async function fill(memory,job,downloads){
  const words=new Int32Array(memory,0,HEAD/4);
  const data=await downloads.range(job).catch(()=>null);
  if(data)new Uint8Array(memory,HEAD+job.slot*SLOT,job.len).set(data);
  Atomics.store(words,job.slot,data?DONE:FAILED);
  Atomics.add(words,WAKE,1);
  Atomics.notify(words,WAKE);
}

/** On the game thread. send(job) reaches the page, turn() runs during a wait. */
export class Loader {
  constructor(memory,send,turn){
    this.memory=memory;this.send=send;this.turn=turn;
    this.words=new Int32Array(memory,0,HEAD/4);
    this.free=Array.from({length:SLOTS},(_,k)=>k);
    this.active=new Set();
  }
  start(request){
    const slot=this.free.pop();
    if(slot===undefined)throw Error('Too many downloads');
    Atomics.store(this.words,slot,0);
    const job={...request,slot,done:false,data:null};
    this.active.add(job);
    this.send({...request,slot});
    return job;
  }
  /** Take in what has arrived. job.data stays null after a failed speculative one. */
  settle(){
    for(const job of this.active){
      const state=Atomics.load(this.words,job.slot);
      if(!state)continue;
      if(state===DONE)job.data=new Uint8Array(this.memory,HEAD+job.slot*SLOT,job.len).slice();
      job.done=true;
      this.active.delete(job);
      this.free.push(job.slot);
    }
  }
  wait(job){
    for(;;){
      const seen=Atomics.load(this.words,WAKE);
      this.settle();
      if(job.done)return job.data;
      this.turn();
      Atomics.wait(this.words,WAKE,seen,10);
    }
  }
}

/** Fetch what is played while it is read before its turn comes. */
export class Ahead {
  // At most two of these requests at once, small enough to leave room for
  // whatever the player chooses next.
  constructor(loader){this.loader=loader;this.jobs=[];this.later=[];this.resume=0}
  /** After a failure: a broken file must not be asked for over and over. */
  get paused(){return performance.now()<this.resume}
  settle(){
    this.loader.settle();
    this.jobs=this.jobs.filter(job=>{
      if(job.done&&job.data)job.reader.store(job.first,job.count,job.data);
      else if(job.done)this.resume=performance.now()+2000;
      return !job.done;
    });
  }
  covers(reader,k){return this.jobs.find(job=>job.reader===reader&&k>=job.first&&k<job.first+job.count)}
  /** Ask for the missing blocks from pos to end. */
  fetch(reader,request,pos,end,jobs=2,largest=196608){
    if(this.paused)return;
    const {blockSize:bs,size}=reader,next=Math.floor(pos/bs);
    const missing=k=>k*bs<size&&!reader.blocks.has(k)&&!this.covers(reader,k);
    for(let k=next;k*bs<end&&this.jobs.length<jobs;k++){
      if(!missing(k))continue;
      // The next pictures must not wait for a large answer.
      const most=Math.max(1,Math.min(largest/bs,k-next));
      let count=1;
      while(count<most&&(k+count)*bs<end&&missing(k+count))count++;
      // Nor should every block that comes into reach be a request of its own.
      if(count<most&&2*(k*bs-pos)>end-pos)return;
      const off=k*bs,len=Math.min(count*bs,size-off);
      const job=this.loader.start({...request(off,len),background:true});
      this.jobs.push(Object.assign(job,{reader,first:k,count}));
    }
  }
  /** Wrap a RangeReader. request(off,len) describes the job for the page, end(pos,n) how far to fetch. */
  wrap(reader,request,end){
    const read=reader.read.bind(reader),{blockSize:bs,readAhead}=reader;
    reader.read=(pos,n,dst,at)=>{
      this.settle();
      for(let k=Math.floor(pos/bs);k*bs<pos+n;k++)
        for(let job;(job=this.covers(reader,k));this.settle())this.loader.wait(job);
      const last=Math.min(reader.size,end(pos,n));
      reader.readAhead=last>pos+n?1:readAhead;
      read(pos,n,dst,at);
      if(last>pos+n)this.fetch(reader,request,pos,last);
    };
    /** Wait until the first n bytes are here. */
    reader.reserve=n=>{
      for(let k=0;k*bs<Math.min(n,reader.size);){
        this.settle();
        const job=this.covers(reader,k);
        if(job)this.loader.wait(job);
        else if(reader.blocks.has(k))k++;
        else{this.fetch(reader,request,k*bs,Math.min(reader.size,end(k*bs,0)));if(!this.covers(reader,k))return}
      }
    };
  }
}
