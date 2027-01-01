import {address} from '../host/addresses.js';
// DirectSound COM layout adapted from Barbie Paardrijclub, 99a40a79,
// source/host/audio.js. Here Storm and the disc's own SMACKW32.DLL fill the
// circular device buffers. The host tracks a byte cursor and forwards PCM.
import { sounds, movies } from './sound-index.js';
export function installSound(host) {
  const {m}=host, {u8,u16,u32,i32}=m,objects=new Map(),tables=new Map();
  let nextOutput=0xc000;
  const INVALID=0x80070057,NOIFACE=0x80004002;
  const stats={plays:0,resets:0,submits:0,pcmBytes:0,late:0,maxLateMs:0,lateFrames:0,starved:0,starvedMs:0,peakBytes:0};
  const emit=(type,b,data={})=>host.onAudioEvent?.({type,time:host.nowMs(),buffer:b.p,output:b.output,...b.cue,...data});
  const get=p=>u32[p>>>2];
  // STREAM list traversed by 0048c535 and 0048c4b4. The file name is the
  // original mixed-case argument copied into FILEREC by 0048cd19.
  function streamOf(p) {
    for(let n=get(address(0x4d1d78)), i=0;n>0 && n+64<u8.length && i++<256;n=get(n+4)){
      if(get(n+0x30)!==p)continue;
      const file=get(n+8), path=m.cstr(file+8);
      const [archive,block,resource]=sounds[path.toLowerCase()]||[];
      return {file,path,archive,block,resource,stream:n,repeat:!!get(n+0x14),
        dataBytes:get(n+0x24)-get(n+0x20)};
    }
    return null;
  }
  function movieCue(){
    // A movie opens a separate handle inside cd.sar (0048cf30). Its current
    // position on buffer creation is in the movie being decoded.
    let cue=null;
    for(const f of host.handles?.values()||[]){
      if(f.type!=='file'||!f.path?.toLowerCase().endsWith('cd.sar'))continue;
      const row=movies.find(([lo,hi])=>lo<f.pos&&f.pos<=hi);
      if(row)cue={path:row[2],archive:'cd',block:row[3],resource:row[4]};
    }
    return cue;
  }
  const com=(name,methods,state)=>{
    let table=tables.get(name);
    if(!table){
      table=m.lowAlloc(methods.length*4);tables.set(name,table);
      methods.forEach(([label,n],i)=>u32[(table+i*4)>>>2]=m.makeThunk(name+'.'+label,n*4,esp=>{
        const args=[];for(let k=0;k<n;k++)args.push(u32[(esp+4+k*4)>>>2]);
        const object=objects.get(args[0]);if(!object)throw new Error('Released '+name+' receiver');
        return object.methods[i][2](...args)|0;
      }));
    }
    const p=host.heap.alloc(4,true);u32[p>>>2]=table;state.methods=methods;state.p=p;state.refs=1;objects.set(p,state);return p;
  };
  const iid=p=>Array.from(u8.subarray(p,p+16)).map(x=>x.toString(16).padStart(2,'0')).join('');
  const query=(p,g,out)=>{
    if(!out)return INVALID;u32[out>>>2]=0;const object=objects.get(p),id=iid(g);
    const expected=object.type==='buffer'?'85fa9a278149ce11a5210020af0be560':'83fa9a278149ce11a5210020af0be560';
    if(id!=='0000000000000000c000000000000046'&&id!==expected)return NOIFACE;
    object.refs++;u32[out>>>2]=p;return 0;
  };

  const release=p=>{
    const b=objects.get(p);
    if(!b)return 0;
    if(--b.refs)return b.refs;
    if(b.storage){
      if(b.playing)stop(b,'release');
      if(b.opened)host.audio.close(b.output);
      if(!--b.storage.refs)host.heap.release(b.storage.ptr);
    }
    objects.delete(p);host.heap.release(p);return 0;
  };
  const fmt=p=>({tag:m.view.getUint16(p,true),channels:m.view.getUint16(p+2,true),
    rate:m.view.getUint32(p+4,true),align:m.view.getUint16(p+12,true),bits:m.view.getUint16(p+14,true)});
  const playFrame=(b,now=host.nowMs())=>{
    if(!b.playing||b.primary||b.waitingForHead)return b.frame;
    // A long scheduling gap can drain the entire queue. A DirectSound
    // cursor cannot have played bytes we never submitted. Keep the next
    // sample and its ring position, even if Storm queries the cursor before
    // the next pump. Leave the game clock and normal completion alone.
    if(b.queued && b.sent<Math.min(b.limit,b.movieFrames) && now>b.queued+4){
      const gap=now-b.queued;
      stats.starved++;
      stats.starvedMs+=gap;
      stats.lastStarvation={resource:b.cue.resource,path:b.cue.path,ms:gap};
      b.started+=gap;
      b.queued=now;
    }
    const frame=b.frame+Math.max(0,now-b.started)*b.frequency/1000;
    if(b.loop)return frame%b.frames;
    if(frame>=b.frames){b.playing=false;b.frame=0;emit('dsound-end',b);return 0;}
    return frame;
  };
  function stop(b,reason='stop'){
    if(b.playing)b.frame=playFrame(b);
    b.playing=false;
    if(b.opened)host.audio.reset(b.output);
    b.queued=0;stats.resets++;
    emit('dsound-stop',b,{reason});
  }
  function start(b,flags){
    playFrame(b);
    b.loop=!!(flags&1);
    if(b.playing)return;
    b.cue=streamOf(b.p)||b.cue||{};
    b.playing=true;b.started=host.nowMs();b.queued=b.sent=0;
    // Storm writes a stream's ring in play order, except for the last block,
    // which comes first. Count how far it is filled, so that a late block gives
    // a pause and not old sound. Assumes nothing about a ring that is reused.
    if(!b.cue.stream||b.frame||b.played)b.filled=Infinity;
    b.played=true;
    // Storm starts its ring after the high-offset request completes. The
    // low-offset request can follow later during that very worker cycle.
    b.waitingForHead=!!b.cue.stream&&!b.headWritten;
    b.drained=false;
    b.limit=b.cue.stream&&!b.cue.repeat ? Math.floor(b.cue.dataBytes/b.fmt.align) : Infinity;
    // The guest writes a 16 KiB block before starting Storm. Keep the
    // initial lead inside that block even on the few 44.1 kHz streams.
    b.lead=Math.min(280,16000*1000/(b.frequency*b.fmt.align));
    b.refill=b.lead*0.68;
    b.pendingSoundLead=b.cue.stream && (b.cue.archive==='sfx'||b.cue.archive==='vo') &&
      b.size>=65536 && b.frequency*b.fmt.align<=44100;
    stats.plays++;
    emit('dsound-play',b,{size:b.size,format:b.fmt,loop:b.loop,volume:b.volume,pan:b.pan});
    pump(b);
  }
  function fill(b,at,n){
    if(b.filled===Infinity)return;
    if(!b.filled&&at){b.tail=[at,at+n];return;}
    b.filled+=(at-b.filled%b.frames+b.frames)%b.frames+n;
    if(b.tail?.[0]===b.filled)b.filled=b.tail[1];
    b.tail=null;
  }
  // Queue native-rate chunks, using integer frame counts for contiguous
  // boundaries. Keep the cursor at real time, independent of the queue lead.
  function pump(b) {
    if(!b.playing||b.primary||b.waitingForHead||b.drained)return;
    const now=host.nowMs();
    playFrame(b,now);
    // Opening the keyboard or rotating the phone can delay worker polls.
    // Wait for Storm to fill the ring before extending the queue for WAVs,
    // including short button effects and voices. b.limit caps the last
    // non-repeating chunk at the actual end of its samples.
    // 0048c256 enters state 2 on Play. 0048c316 and 0048bef1 hold one
    // reference per outstanding request in addition to the owner's one.
    // A short final block already puts a non-looping clip in state 3
    // (draining), even while its first submission is still playing.
    if(b.pendingSoundLead && b.sent && get(b.cue.stream+0x3c)===1 &&
       (get(b.cue.stream+0x18)===2 || (Number.isFinite(b.limit) && get(b.cue.stream+0x18)===3))){
      // 28,224 bytes at most. Keep more than two 16 KiB blocks available
      // for Storm to refill, without moving the native playback cursor.
      b.lead=640;
      b.refill=500;
      b.pendingSoundLead=false;
    }
    if(!b.playing||b.queued-now>b.refill)return;
    const {align,channels,bits}=b.fmt;
    const elapsed=Math.max(0,Math.floor((now-b.started)*b.frequency/1000));
    // A finished Storm stream may remain attached while Storm zero-fills
    // the ring. Keep its COM cursor live for 0048c535 but stop sending silence.
    if(elapsed>=b.limit){
      b.drained=true;emit('dsound-end',b,{reason:'end-of-stream'});return;
    }
    const first=Math.max(elapsed,b.sent||0);
    // SMACKW32.DLL fills its ring in play order. Near the end of a
    // movie, a short write can leave less than a full queue available.
    const last=Math.min(b.limit,b.movieFrames,b.filled,elapsed+Math.floor(b.lead*b.frequency/1000),
      b.loop?Infinity:b.frames-Math.floor(b.frame));
    if(last<=first)return;
    if(b.queued && now-b.queued>4){
      stats.late++;
      stats.maxLateMs=Math.max(stats.maxLateMs,now-b.queued);
      stats.lateFrames+=Math.max(0,elapsed-b.sent);
    }
    const frames=last-first;
    const start=(Math.floor(b.frame)+first)%b.frames;
    const bytes=new Uint8Array(frames*align);
    for(let offset=0,i=start;offset<bytes.length;i=0){
      const size=Math.min(bytes.length-offset,b.size-i*align);
      const addr=b.storage.ptr+i*align;
      bytes.set(u8.subarray(addr,addr+size),offset);offset+=size;
    }
    // Preserve native unsigned 8-bit and signed little-endian 16-bit streams.
    const outChannels=b.pan?2:channels;
    let pcm=bytes;
    if(b.volume||b.pan){
      const gain=b.volume<=-10000?0:Math.pow(10,b.volume/2000);
      const gains=[gain*Math.pow(10,-Math.max(b.pan,0)/2000),gain*Math.pow(10,Math.min(b.pan,0)/2000)];
      if(outChannels!==channels)pcm=new Uint8Array(frames*outChannels*(bits/8));
      const src=bits===16?new Int16Array(bytes.buffer):bytes;
      const dst=bits===16?new Int16Array(pcm.buffer):pcm;
      const bias=bits===16?0:128;
      for(let j=0;j<frames;j++)for(let c=0;c<outChannels;c++){
        const sample=src[j*channels+Math.min(channels-1,c)]-bias;
        dst[j*outChannels+c]=Math.round(sample*gains[c])+bias;
      }
    }
    if(!b.opened||b.opened.rate!==b.frequency||b.opened.channels!==outChannels){
      if(b.opened)host.audio.close(b.output);
      b.opened={...b.fmt,channels:outChannels,align:outChannels*(bits/8),rate:b.frequency};
      host.audio.open(b.output,b.opened);
    }
    b.sent=last;
    const time=b.started+first*1000/b.frequency;
    b.queued=b.started+last*1000/b.frequency;
    stats.submits++;stats.pcmBytes+=pcm.length;
    if(host.onAudioEvent)emit('dsound-submit',b,{bytes:pcm.length,start:time,end:b.queued,format:b.opened,pcm});
    host.audio.submit(b.output,pcm,Math.max(0,time-now));
  }
  function makeBuffer(desc,copy) {
    const flags=copy?copy.flags:u32[(desc+4)>>>2],primary=!!(flags&1);
    const size=copy?copy.size:u32[(desc+8)>>>2],formatPtr=copy?0:u32[(desc+16)>>>2];
    const f=copy?{...copy.fmt}:formatPtr?fmt(formatPtr):{tag:1,channels:2,rate:22050,align:4,bits:16};
    if((flags&0x10)||!host.winmm.valid(f)||(!primary&&(!size||size%f.align)))return 0;
    const storage=primary?null:copy?copy.storage:{ptr:host.heap.alloc(size,true),refs:0};if(storage)storage.refs++;
    if(storage&&!copy&&f.bits===8)u8.fill(128,storage.ptr,storage.ptr+size);
    const b={type:'buffer',flags,primary,size,fmt:f,storage,frames:size/f.align,frequency:f.rate,volume:0,pan:0,frame:0,playing:false,loop:false,started:0,queued:0,output:nextOutput++,playSerial:0,seekSerial:0};

    if(flags&0x10000)b.cue=movieCue();
    b.movieFrames=b.cue?.archive==='cd'?0:Infinity;
    b.filled=0;
    const methods=[
      ['QueryInterface',3,query],['AddRef',1,p=>++objects.get(p).refs],['Release',1,release],
      ['GetCaps',2,(p,out)=>{if(u32[out>>>2]<20)return INVALID;u32[(out+4)>>>2]=b.flags;u32[(out+8)>>>2]=b.size;u32[(out+12)>>>2]=0;u32[(out+16)>>>2]=0;return 0;}],
      ['GetCurrentPosition',3,(p,play,write)=>{const position=Math.floor(playFrame(b))*b.fmt.align;if(play)u32[play>>>2]=position;if(write)u32[write>>>2]=b.size?(position+Math.ceil(b.frequency*.020)*b.fmt.align)%b.size:0;return 0;}],
      ['GetFormat',4,(p,out,n,written)=>{if(written)u32[written>>>2]=18;if(out){if(n<18)return INVALID;u16[out>>>1]=1;u16[(out+2)>>>1]=b.fmt.channels;u32[(out+4)>>>2]=b.fmt.rate;u32[(out+8)>>>2]=b.fmt.rate*b.fmt.align;u16[(out+12)>>>1]=b.fmt.align;u16[(out+14)>>>1]=b.fmt.bits;u16[(out+16)>>>1]=0;}return 0;}],
      ['GetVolume',2,(p,out)=>{i32[out>>>2]=b.volume;return 0;}],['GetPan',2,(p,out)=>{i32[out>>>2]=b.pan;return 0;}],['GetFrequency',2,(p,out)=>{u32[out>>>2]=b.frequency;return 0;}],
      ['GetStatus',2,(p,out)=>{playFrame(b);u32[out>>>2]=b.playing?(1|(b.loop?4:0)):0;return 0;}],['Initialize',3,()=>0x88780082],
      ['Lock',8,(p,offset,bytes,p1,n1,p2,n2,lockFlags)=>{
        if(!b.storage)return INVALID;if(lockFlags&1)offset=(Math.floor(playFrame(b))+Math.ceil(b.frequency*.02))*b.fmt.align%b.size;
        if(lockFlags&2){offset=0;bytes=b.size;}if(offset>=b.size||bytes>b.size||!p1||!n1)return INVALID;
        const first=Math.min(bytes,b.size-offset);u32[p1>>>2]=b.storage.ptr+offset;u32[n1>>>2]=first;
        if(bytes>first&&(!p2||!n2))return INVALID;if(p2)u32[p2>>>2]=bytes>first?b.storage.ptr:0;if(n2)u32[n2>>>2]=bytes-first;return 0;
      }],

      ['Play',4,(p,res,priority,flags)=>{start(b,flags);return 0;}],
      ['SetCurrentPosition',2,(p,bytes)=>{
        if(bytes>=b.size)return INVALID;
        const playing=b.playing;
        if(playing)stop(b,'seek');
        b.frame=Math.floor(bytes/b.fmt.align);
        if(playing)start(b,b.loop?1:0);
        return 0;
      }],
      ['SetFormat',2,(p,address)=>{if(!b.primary)return INVALID;const f=fmt(address);if(!host.winmm.valid(f))return 0x88780064;b.fmt=f;b.frequency=f.rate;return 0;}],
      ['SetVolume',2,(p,value)=>{value|=0;if(value>0||value< -10000)return INVALID;b.volume=value;return 0;}],
      ['SetPan',2,(p,value)=>{value|=0;if(Math.abs(value)>10000)return INVALID;b.pan=value;return 0;}],
      ['SetFrequency',2,(p,value)=>{
        value=value||b.fmt.rate;
        if(value<100||value>192000)return INVALID;
        if(value===b.frequency)return 0;
        const playing=b.playing;
        if(playing)stop(b,'frequency');
        b.frequency=value;
        if(playing)start(b,b.loop?1:0);
        return 0;
      }],
      ['Stop',1,()=>{stop(b);return 0;}],
      ['Unlock',5,(p,a,n,c,k)=>{
        if(!b.storage||a<b.storage.ptr||a+n>b.storage.ptr+b.size)return INVALID;
        if(k&&(c!==b.storage.ptr||k>b.size))return INVALID;
        if(b.movieFrames!==Infinity){
          b.movieFrames+=(n+k)/b.fmt.align;
          if(b.playing)pump(b);
        }
        for(const [p,bytes] of [[a,n],[c,k]])if(bytes)fill(b,(p-b.storage.ptr)/b.fmt.align,bytes/b.fmt.align);
        if(b.playing&&b.cue?.stream)pump(b);
        if(a===b.storage.ptr&&n>0){
          b.headWritten=true;
          if(b.waitingForHead){b.waitingForHead=false;b.started=host.nowMs();pump(b);}
        }
        if(host.onAudioEvent)emit('dsound-unlock',b,{first:a,firstBytes:n,second:c,secondBytes:k});
        return 0;
      }],
      ['Restore',1,()=>0],
    ];
    const ptr=com('IDirectSoundBuffer',methods,b);
    let live=0;
    for(const x of objects.values())if(x.storage)live+=x.size;
    stats.peakBytes=Math.max(stats.peakBytes,live);
    return ptr;
  }
  function create(guid,out,outer){
    if(!out||outer)return INVALID;
    const d={type:'device',level:1};
    const p=com('IDirectSound',[
      ['QueryInterface',3,query],['AddRef',1,p=>++objects.get(p).refs],['Release',1,release],
      ['CreateSoundBuffer',4,(p,desc,out,outer)=>{if(outer||!out||u32[desc>>>2]<20)return INVALID;const q=makeBuffer(desc);u32[out>>>2]=q;return q?0:INVALID;}],
      ['GetCaps',2,(p,out)=>{if(u32[out>>>2]<96)return INVALID;u8.fill(0,out+4,out+96);u32[(out+4)>>>2]=0xf0f;u32[(out+8)>>>2]=100;u32[(out+12)>>>2]=200000;return 0;}],
      ['DuplicateSoundBuffer',3,(p,src,out)=>{const b=objects.get(src);if(b?.type!=='buffer'||b.primary)return INVALID;u32[out>>>2]=makeBuffer(0,b);return 0;}],
      ['SetCooperativeLevel',3,(p,window,level)=>{if(level<1||level>4)return INVALID;d.level=level;return 0;}],
      ['Compact',1,()=>0],['GetSpeakerConfig',2,(p,out)=>{u32[out>>>2]=4;return 0;}],['SetSpeakerConfig',2,()=>0],['Initialize',2,()=>0x88780082],
    ],d);u32[out>>>2]=p;return 0;
  }
  m.api('DSOUND.DLL!DirectSoundCreate',3,create);
  // Original bundled DSOUND export directory: ordinal1 is DirectSoundCreate.
  m.api('DSOUND.DLL!#1',3,create);
  const description=m.lowAlloc(32),driver=m.lowAlloc(16);m.writeCStr(description,'Primary Sound Driver');m.writeCStr(driver,'Web Audio');
  const enumerate=(callback,context)=>{m.withNativeContext(()=>m.call(callback,[0,description,driver,context]));return 0;};
  m.api('DSOUND.DLL!DirectSoundEnumerateA',2,enumerate);

  function poll(){for(const b of objects.values())if(b.type==='buffer')pump(b);}
  function nextDue(){
    let due=Infinity;
    for(const b of objects.values())if(b.playing&&!b.primary&&!b.drained&&!b.waitingForHead&&b.sent<Math.min(b.movieFrames,b.filled))
      due=Math.min(due,b.sent>=b.limit?b.queued:b.queued-b.refill);
    return due;
  }
  host.addAsyncSource({poll,nextDue});
  function stopBuffer(p){
    const b=objects.get(p);if(!b||!b.playing)return false;
    const stream=streamOf(p);
    if(stream){
      // Have the original Storm stream teardown release the device, file
      // reference and native pending state. 0047afa0 sees completion itself.
      m.withNativeContext(()=>m.call(address(0x48c4b4),[stream.file]));
      if(objects.get(p)===b && b.playing)stop(b,'finish');
    }else stop(b);
    return true;
  }
  function speech(){
    let latest;
    for(const b of objects.values())if(b.playing&&!b.drained&&b.cue?.archive==='vo'&&!b.cue.repeat){
      if(!latest||b.started>=latest.started)latest=b;
    }
    return latest;
  }
  function snapshot(){
    const active=[];const bytes=new Map();
    for(const b of objects.values()){
      if(b.storage)bytes.set(b.storage.ptr,b.size);
      if(b.playing&&!b.drained&&!b.primary)active.push({buffer:b.p,...b.cue,started:b.started,frequency:b.frequency,volume:b.volume});
    }
    return {...stats,active,buffers:bytes.size,liveBytes:[...bytes.values()].reduce((a,b)=>a+b,0)};
  }
  host.directSound={objects,makeBuffer,create,pump,poll,stop:stopBuffer,speech,speechActive:()=>!!speech(),skipSpeech:()=>stopBuffer(speech()?.p),snapshot};
}
