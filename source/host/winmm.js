// WinMM device and timer support. BEAR streams PCM through DirectSound.
// MMIO methods below adapted from Maisy's maintained host; see docs/reuse.md.
export function installWinmm(m, host) {
  const {u8,u16,u32,i32}=m,W='WINMM.DLL!',log=s=>host.log(s);
  const devices=new Map(),timers=new Map();let nextDev=0xa000,nextTimer=1;
  const emit=(type,data)=>host.onAudioEvent?.({type,time:host.nowMs(),...data});
  const call=(addr,args)=>host.threads?.runCallback?host.threads.runCallback(()=>m.call(addr,args)):m.withNativeContext(()=>m.call(addr,args));
  const notify=(d,msg,p1)=>{
    const kind=d.flags&0x70000;
    if(kind===0x30000&&d.callback)call(d.callback,[d.h,msg,d.instance,p1,0]);
    else if(kind===0x10000&&d.callback)host.postMessage(d.callback,msg,d.h,p1);
    else if(kind===0x50000&&d.callback)host.signalEvent(d.callback);
  };
  const format=p=>({tag:u16[p>>>1],channels:u16[(p+2)>>>1],rate:u32[(p+4)>>>2],align:u16[(p+12)>>>1],bits:u16[(p+14)>>>1]});
  const valid=f=>f.tag===1&&[1,2].includes(f.channels)&&[8,16].includes(f.bits)&&f.rate>=100&&f.rate<=192000&&f.align===f.channels*f.bits/8;
  const finish=(d,until)=>{
    while(d.queue.length&&d.queue[0].end<=until){
      const b=d.queue.shift();u32[(b.p+16)>>>2]=(u32[(b.p+16)>>>2]&~0x10)|1;d.completedBytes+=b.len;
      emit('wave-done',{device:d.h,header:b.p,bytes:b.len});notify(d,0x3bd,b.p);
    }
  };
  m.api(W+'timeGetTime',0,()=>{host.pollAsync();return host.nowMs()>>>0;});
  m.api(W+'timeBeginPeriod',1,()=>0);m.api(W+'timeEndPeriod',1,()=>0);
  m.api(W+'timeGetDevCaps',2,(p,n)=>{if(n<8)return 97;u32[p>>>2]=1;u32[(p+4)>>>2]=1000000;return 0;});
  m.api(W+'timeSetEvent',5,(delay,res,proc,user,flags)=>{if(!delay)return 0;const id=nextTimer++;timers.set(id,{due:host.nowMs()+delay,delay,proc,user,flags});return id;});
  m.api(W+'timeKillEvent',1,id=>timers.delete(id)?0:97);
  m.api(W+'waveOutGetNumDevs',0,()=>1);
  m.api(W+'waveOutGetDevCapsA',3,(id,p,n)=>{
    if(id!==0&&id!==0xffffffff&&!devices.has(id))return 2;
    const bytes=new Uint8Array(52),v=new DataView(bytes.buffer);v.setUint16(0,1,true);v.setUint16(2,1,true);v.setUint32(4,0x400,true);
    for(const [i,c]of [...'Web Audio PCM'].entries())bytes[8+i]=c.charCodeAt(0);
    v.setUint32(40,0xfff,true);v.setUint16(44,2,true);v.setUint32(48,0x0c,true);u8.set(bytes.subarray(0,Math.min(n,52)),p);return 0;
  });
  m.api(W+'waveOutOpen',6,(out,id,p,callback,instance,flags)=>{
    if(id!==0&&id!==0xffffffff)return 2;const fmt=format(p);if(!valid(fmt))return 32;
    if(![0,0x10000,0x30000,0x50000].includes(flags&0x70000))return 11;
    if(flags&1)return 0;if(!out)return 11;
    const h=nextDev;nextDev+=4;const d={h,fmt,callback,instance,flags,queue:[],queueEnd:0,completedBytes:0,volume:0xffffffff,resetting:false};
    devices.set(h,d);u32[out>>>2]=h;host.audio.open(h,fmt);emit('wave-open',{device:h,format:fmt});notify(d,0x3bb,0);return 0;
  });
  m.api(W+'waveOutGetID',2,(h,p)=>{if(!devices.has(h))return 5;u32[p>>>2]=0;return 0;});
  m.api(W+'waveOutPrepareHeader',3,(h,p,n)=>{if(!devices.has(h))return 5;if(n<32)return 11;u32[(p+16)>>>2]|=2;return 0;});
  m.api(W+'waveOutUnprepareHeader',3,(h,p,n)=>{if(!devices.has(h))return 5;if(n<32)return 11;if(u32[(p+16)>>>2]&0x10)return 33;u32[(p+16)>>>2]&=~2;return 0;});
  m.api(W+'waveOutWrite',3,(h,p,n)=>{
    const d=devices.get(h);if(!d)return 5;if(n<32)return 11;
    const flags=u32[(p+16)>>>2];if(!(flags&2))return 34;if(flags&0x10)return 33;
    if(flags&0x0c)throw new Error('Native WAVEHDR loop markers require loop support');
    const data=u32[p>>>2],len=u32[(p+4)>>>2];if(len%d.fmt.align||data+len>u8.length)return 11;
    const now=host.nowMs(),start=Math.max(now+(host.audio.latencyMs||0),d.queueEnd),end=start+len*1000/(d.fmt.rate*d.fmt.align);
    u32[(p+16)>>>2]=(flags|0x10)&~1;d.queueEnd=end;d.queue.push({p,len,start,end});
    const pcm=u8.slice(data,data+len);host.audio.submit(h,pcm,start-now);
    emit('wave-submit',{device:h,header:p,data,bytes:len,start,end,format:d.fmt,pcm});return 0;
  });
  m.api(W+'waveOutReset',1,h=>{
    const d=devices.get(h);if(!d)return 5;host.audio.reset(h);d.queueEnd=0;
    // Snapshot first: a completion callback must not make reset drain newly queued buffers.
    const pending=d.queue;d.queue=[];
    for(const b of pending){u32[(b.p+16)>>>2]=(u32[(b.p+16)>>>2]&~0x10)|1;notify(d,0x3bd,b.p);}
    d.completedBytes=0;emit('wave-reset',{device:h,returned:pending.length});return 0;
  });
  m.api(W+'waveOutClose',1,h=>{const d=devices.get(h);if(!d)return 5;if(d.queue.length)return 33;host.audio.close(h);devices.delete(h);notify(d,0x3bc,0);emit('wave-close',{device:h});return 0;});
  let globalVolume=0xffffffff;
  m.api(W+'waveOutGetVolume',2,(h,p)=>{const d=devices.get(h);if(!d&&h!==0&&h!==0xffffffff)return 5;u32[p>>>2]=d?d.volume:globalVolume;return 0;});
  m.api(W+'waveOutSetVolume',2,(h,v)=>{const d=devices.get(h);if(!d&&h!==0&&h!==0xffffffff)return 5;globalVolume=v>>>0;for(const dev of devices.values())dev.volume=v>>>0;host.audio.setVolume((v&65535)/65535,(v>>>16)/65535);return 0;});
  host.addAsyncSource({poll:()=>{
    const now=host.nowMs();for(const d of devices.values())finish(d,now);
    for(const [id,t]of timers){if(t.due>now)continue;if(t.flags&1)t.due=now+t.delay;else timers.delete(id);
      if(t.flags&0x10)host.signalEvent(t.proc);else if(t.flags&0x20)throw new Error('Pulse-event multimedia timer unsupported');else call(t.proc,[id,0,t.user,0,0]);}
  },nextDue:()=>{let due=Infinity;for(const d of devices.values())if(d.queue.length)due=Math.min(due,d.queue[0].end);for(const t of timers.values())due=Math.min(due,t.due);return due;}});
  host.winmm={devices,timers,format,valid};
  // --- mmio ----------------------------------------------------------------------
  const files = new Map();
  let nextMmio = 0xB000;
  m.api(W + 'mmioOpenA', 3, (pName, pInfo, flags) => {
    const { vfs } = host;
    if (!pName) {
      // memory file: MMIOINFO.fccIOProc 'MEM ' with pchBuffer/cchBuffer
      if (pInfo && u32[(pInfo + 4) >> 2] === 0x204D454D) {
        const h = nextMmio; nextMmio += 4;
        files.set(h, { mem: u32[(pInfo + 24) >> 2], size: u32[(pInfo + 20) >> 2], pos: 0 });
        return h;
      }
      log('mmioOpen without a file name: unsupported I/O procedure');
      if (pInfo) u32[(pInfo + 12) >> 2] = 257;
      return 0;
    }
    const path = host.fullPath(m.cstr(pName));
    if (flags & 0x100) { m.writeCStr(pName, path, 128); return 1; }          // MMIO_PARSE
    let st = vfs.stat(path);
    if (flags & 0x4000) return st && !st.dir ? 1 : 0;                        // MMIO_EXIST
    if (flags & 0x200) return vfs.remove(path) ? 1 : 0;                      // MMIO_DELETE
    if (flags & 0x1000) { vfs.create(path); st = vfs.stat(path); }           // MMIO_CREATE
    if (!st || st.dir) {
      if (host.traceFiles) log('mmioOpen ' + path + ' -> not found');
      if (pInfo) u32[(pInfo + 12) >> 2] = 257;                               // MMIOERR_FILENOTFOUND
      return 0;
    }
    if ((flags & 3) && st.readOnly) { if (pInfo) u32[(pInfo + 12) >> 2] = 260; return 0; }
    const h = nextMmio;
    nextMmio += 4;
    files.set(h, { st, pos: 0, write: (flags & 3) !== 0 });
    if (host.traceFiles) log('mmioOpen ' + path + ' -> ' + h.toString(16));
    return h;
  });
  m.api(W + 'mmioClose', 2, (h) => {
    const f = files.get(h);
    if (!f) return 5;
    if (f.dirty) host.vfs.flush(f.st);
    files.delete(h);
    return 0;
  });
  m.api(W + 'mmioRead', 3, (h, buf, n) => {
    const f = files.get(h);
    if (!f) return -1;
    n |= 0;
    const size = f.st ? host.vfs.size(f.st) : f.size;
    const got = Math.max(0, Math.min(n, size - f.pos));
    if (got) { if (f.st) host.vfs.read(f.st, f.pos, got, u8, buf); else u8.copyWithin(buf, f.mem + f.pos, f.mem + f.pos + got); }
    f.pos += got;
    return got;
  });
  m.api(W + 'mmioWrite', 3, (h, buf, n) => {
    const f = files.get(h);
    if (!f || !f.st || !f.write) return -1;
    host.vfs.write(f.st, f.pos, u8.subarray(buf, buf + n));
    f.pos += n;
    f.dirty = true;
    return n;
  });
  m.api(W + 'mmioSeek', 3, (h, off, origin) => {
    const f = files.get(h);
    if (!f) return -1;
    const size = f.st ? host.vfs.size(f.st) : f.size;
    const np = (origin === 0 ? 0 : origin === 1 ? f.pos : size) + (off | 0);
    if (np < 0) return -1;
    f.pos = np;
    return np;
  });
  m.api(W + 'mmioGetInfo', 3, (h, p) => {
    const f = files.get(h);
    if (!f) return 5;
    u8.fill(0, p, p + 72);
    u32[(p + 4) >> 2] = f.st ? 0x20534F44 : 0x204D454D;       // 'DOS ' / 'MEM '
    // Unbuffered file: the current position is lBufOffset + (pchNext - pchBuffer), which is how
    // the player computes its 'tell' (Maisy.exe 0x00411AE0).
    i32[(p + 40) >> 2] = f.pos;
    i32[(p + 44) >> 2] = f.pos;
    u32[(p + 68) >> 2] = h;
    return 0;
  });

  // This title's audio assets are PCM/Smacker, not MIDI or CD-audio. Report absent devices.
  m.api(W+'mciSendCommandA',4,()=>306);m.api(W+'mciGetDeviceIDA',1,()=>0);
  m.api(W+'midiOutOpen',5,()=>6);
  for(const [name,n]of [['midiOutClose',1],['midiOutShortMsg',2],['midiOutLongMsg',3],['midiOutReset',1],['midiOutPrepareHeader',3],['midiOutUnprepareHeader',3]])m.api(W+name,n,()=>5);
  m.api(W+'auxGetNumDevs',0,()=>0);m.api(W+'mixerGetNumDevs',0,()=>0);
  for(const [name,n]of [['auxGetDevCapsA',3],['auxGetVolume',2],['auxSetVolume',2],['mixerOpen',5],['mixerClose',1],['mixerGetLineInfoA',3],['mixerGetLineControlsA',3],['mixerGetControlDetailsA',3],['mixerSetControlDetails',3]])m.api(W+name,n,()=>2);
  m.api(W+'DefDriverProc',5,()=>0);
}
