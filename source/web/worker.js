import {Downloads,verified} from './downloads.js';
import {address} from '../host/addresses.js';
// Adapted from the Maisy's Playhouse worker (585ce02a). The game thread blocks
// in the native pump. Only the shared ring can accept input during game.run().
import {createGame} from '../host/runtime.js';
import {C,keys,width,height,stride,count} from './shared.js';
import {mount,reads,readAhead,fetchLater} from './files.js';

const post=(message,transfer=[])=>self.postMessage(message,transfer);
const log=s=>post({t:'log',s});
let ctrl, ring, t0=0, pausedTotal=0, token=0;
const now=()=>performance.now()-t0-pausedTotal;
const checkPause=()=>{
  if (!Atomics.load(ctrl,C.paused)) return;
  const start=performance.now();
  while (Atomics.load(ctrl,C.paused)) Atomics.wait(ctrl,C.paused,1,500);
  pausedTotal+=performance.now()-start;
};
function wait(ms) {
  checkPause();
  const v=Atomics.load(ctrl,C.wake);
  if (Atomics.load(ctrl,C.read)!==Atomics.load(ctrl,C.write)) return;
  if (ms>0) Atomics.wait(ctrl,C.wake,v,ms);
  checkPause();
}
let pulseTime=0,measure=false;
function poll() {
  if(measure&&performance.now()-pulseTime>=140){
    pulseTime=performance.now();
    post({t:'pulse',time:pulseTime});
  }
  checkPause();
  fetchLater();
  let r=Atomics.load(ctrl,C.read);
  const w=Atomics.load(ctrl,C.write);
  if(r===w)return null;
  const events=[];
  while(r!==w) {
    const off=(r&(count-1))*stride, t=ring[off], x=ring[off+1], y=ring[off+2], z=ring[off+3];
    switch(t) {
      case 1: events.push({type:'move',x,y}); break;
      case 2: events.push({type:'down',x,y,button:z}); break;
      case 3: events.push({type:'up',x,y,button:z}); break;
      case 4: events.push({type:'keydown',vk:x,ch:y,scan:z}); break;
      case 5: events.push({type:'keyup',vk:x,scan:z}); break;
      case 6: events.push({type:'cancel'}); break;
      case 7: events.push({type:'close'}); break;
      case 8: events.push({type:'command',hwnd:x,id:y}); break;
      case 9:
        if(y===Atomics.load(ctrl,C.skip)) events.push({type:'skip',source:keys[x],token:y});
        break;
    }
    r=(r+1)|0;
  }
  Atomics.store(ctrl,C.read,r);
  return events.length ? events : null;
}
// --- text: canvas fonts stand in for the Windows font mapper --------------------------
const textCanvas = new OffscreenCanvas(8, 8);
const textCtx = textCanvas.getContext('2d', { willReadFrequently: true });
const FACE = { 'system': 'Arial, Helvetica, sans-serif', 'ms sans serif': 'Arial, Helvetica, sans-serif', 'courier new': '"Courier New", Courier, monospace', 'courier': '"Courier New", Courier, monospace', 'arial': 'Arial, Helvetica, sans-serif', 'times new roman': '"Times New Roman", Times, serif', 'fixedsys': '"Courier New", monospace', 'terminal': '"Courier New", monospace' };
const fontCache = new Map();
const cssFont = (f) => {
  const key = f.h;
  let c = fontCache.get(key);
  if (c && c.height === f.height && c.face === f.face && c.weight === f.weight) return c;
  // lfHeight < 0 asks for a character height (em); > 0 for a cell height (em + internal leading)
  const em = Math.max(4, Math.round(f.cell ? f.height * 0.87 : f.height));
  const family = FACE[f.face.toLowerCase()] || `"${f.face}", ${(f.pitch & 3) === 1 ? 'monospace' : 'sans-serif'}`;
  const css = `${f.italic ? 'italic ' : ''}${f.weight >= 600 ? 'bold ' : ''}${em}px ${family}`;
  textCtx.font = css;
  const mm = textCtx.measureText('Mgjpqy|Ä');
  const ascent = Math.ceil(mm.fontBoundingBoxAscent || em * 0.9);
  const descent = Math.ceil(mm.fontBoundingBoxDescent || em * 0.25);
  c = { css, em, ascent, descent, height: f.height, face: f.face, weight: f.weight, ave: Math.round(textCtx.measureText('abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ').width / 52), max: Math.ceil(textCtx.measureText('W').width) };
  fontCache.set(key, c);
  return c;
};
const text = {
  metrics: (f) => { const c = cssFont(f); return { height: c.ascent + c.descent, ascent: c.ascent, descent: c.descent, internalLeading: Math.max(0, c.ascent + c.descent - c.em), aveWidth: c.ave, maxWidth: c.max }; },
  width: (f, s) => { const c = cssFont(f); textCtx.font = c.css; return Math.round(textCtx.measureText(s).width); },
  raster: (f, s) => {
    const c = cssFont(f);
    textCtx.font = c.css;
    const w = Math.max(1, Math.ceil(textCtx.measureText(s).width) + 2);
    const h = c.ascent + c.descent;
    if (textCanvas.width < w || textCanvas.height < h) { textCanvas.width = Math.max(textCanvas.width, w); textCanvas.height = Math.max(textCanvas.height, h); }
    textCtx.clearRect(0, 0, w, h);
    textCtx.font = c.css;
    textCtx.fillStyle = '#fff';
    textCtx.textBaseline = 'alphabetic';
    textCtx.fillText(s, 0, c.ascent);
    const d = textCtx.getImageData(0, 0, w, h).data;
    const alpha = new Uint8Array(w * h);
    for (let k = 0; k < w * h; k++) alpha[k] = d[k * 4 + 3];
    return { w, h, alpha };
  },
};

async function start(init) {
  ctrl=new Int32Array(init.ctrl);
  ring=new Int32Array(init.ring);
  const settings=new Map(init.settings);
  const pixels=new Uint8Array(width*height), palette=new Uint32Array(256);
  const words=new Uint32Array(pixels.buffer), visible=new Uint32Array(init.pixels);
  const colors=new Uint32Array(init.palette);
  const sleeper=new Int32Array(new SharedArrayBuffer(4));
  let lastStats=0,game,position=0,samplePosition;
  measure=init.options.measure;
  if(measure){
    let lastX=-1,lastY=-1,updates=0,switches=0,walk=0,maze=0;
    init.options.trace=(a,sp,ax,cx)=>{
      if(a===address(0x439200)){lastX=-1;lastY=-1;maze=cx;}
      if(a===address(0x43a6a0))switches++;
      if(a===address(0x439ef0))walk++;
      if(a===address(0x43a6d0) && game.m.u32[(game.m.u32[(sp+4)>>>2]+16)>>>2]===2)updates++;
    };
    samplePosition=()=>{
      if(!maze||game.host.scene!=='MouseMazeScreen')return;
      const {u8,i32}=game.m,x=i32[(maze+0x640)>>2],y=i32[(maze+0x644)>>2];
      if(lastX===x && lastY===y)return;
      lastX=x;lastY=y;
      post({t:'motion',time:performance.timeOrigin+performance.now(),x,y,column:u8[maze+144],row:u8[maze+145],updates,changed:++position,switches,walk});
    };
    // A repeatable CPU probe executed in the actual game worker before its fetches.
    const ms=[];
    let z=23;
    for(let n=0;n<4;n++){
      const before=performance.now();
      for(let i=0;i<8000000;i++)z=Math.imul(z^i,16777619);
      ms.push(performance.now()-before);
    }
    post({t:'benchmark',ms,z});
  }
  function stats() {
    const heap=game?.host.heap;
    if(!heap)return;
    const {base,limit,freeBytes,peakBytes,bytesInUse,largestFreeSpan}=heap;
    post({t:'stats',heap:{base,limit,freeBytes,peakBytes,bytesInUse,largestFreeSpan,wasm:game.m.mem.buffer.byteLength},directSound:game.host.directSound?.snapshot?.(),reads:{...reads}});
    lastStats=performance.now();
  }
  // Writer marks odd during the copy. Never expose a half-blitted primary to the UI.
  function present() {
    checkPause();
    Atomics.add(ctrl,C.presents,1);
    if(performance.now()-lastStats>1000) stats();
    let i=0;
    while(i<words.length && visible[i]===words[i]) i++;
    if(i===words.length)return;
    if(measure)samplePosition();
    Atomics.add(ctrl,C.frame,1);
    visible.set(words);
    if(measure)Atomics.store(ctrl,11,position);
    Atomics.add(ctrl,C.frame,1);
    Atomics.add(ctrl,C.changed,1);
  }
  function paletteChanged(){
    let i=0;
    while(i<256 && colors[i]===palette[i]) i++;
    if(i===256)return;
    Atomics.add(ctrl,C.frame,1);
    colors.set(palette);
    Atomics.add(ctrl,C.palette,1);
    Atomics.add(ctrl,C.frame,1);
  }
  const platform={
    log, nowMs:now, wallClockMs:Date.now,
    sleep(ms) {checkPause(); if(ms>0)Atomics.wait(sleeper,0,0,ms);checkPause();},
    waitForInput:wait,idle:()=>wait(1),wake(){},
    screen:{width,height,pixels,palette,markDirty(){},present,paletteChanged},
    input:{poll},
    sceneChanged:scene=>{
      if(scene==='KAMovieScreen')readAhead('hall');
      if(scene==='EntryHallScreen')readAhead('kitchen');
      if(scene==='KitchenScreen')readAhead('maze');
      post({t:'scene',scene});
    },
    cutsceneChanged(scene) {
      const current=scene && scene.skippable!==false ? ++token : 0;
      Atomics.store(ctrl,C.skip,current);
      Atomics.store(ctrl,C.pointerSkip,scene?.interactive?0:current);
      post({t:'cutscene',scene,token:current});
    },
    cutsceneResult:result=>post({t:'skipResult',result}),
    notice:(kind,s)=>post({t:'notice',kind,s}),
    cursorPositionChanged:(x,y)=>post({t:'position',x,y}),
    audio: {
      open: (h, fmt) => post({ t: 'audio', op: 'open', h, fmt }),
      submit: (h, pcm, delayMs) => post({ t: 'audio', op: 'submit', h, pcm, delayMs }, [pcm.buffer]),
      reset: (h) => post({ t: 'audio', op: 'reset', h }),
      close: (h) => post({ t: 'audio', op: 'close', h }),
      setVolume: (l, r) => post({ t: 'audio', op: 'volume', l, r }),
    },
    text,
    settings,
    saveSettings: () => post({ t: 'settings', entries: [...settings] }),
    persistFile: (path, data) => post({ t: 'persist', path, data }),
    messageBox: (textStr, caption, type) => {
      // modal: the game thread waits for the answer, its clock stopped, as a real MessageBox would block it
      Atomics.store(ctrl, C.answer, 0);
      post({ t: 'messagebox', text: textStr, caption, type });
      const t = performance.now();
      while (!Atomics.load(ctrl, C.answer)) Atomics.wait(ctrl, C.answer, 0, 500);
      pausedTotal += performance.now() - t;
      return Atomics.load(ctrl, C.answer);
    },
    beep: () => post({ t: 'beep' }),
    showHelp: (file) => post({ t: 'help', file }),
    canPrint: () => true,
    printPage: (s, name, n) => { const rgba = s.data; post({ t: 'print', w: s.w, h: s.h, rgba, name, n }, [rgba.buffer]); },
    showDialog: (spec) => post({ t: 'dialog', spec }),
    hideDialog: (hwnd) => post({ t: 'dialog', close: hwnd }),
    cursorChanged: (c, visible) => {
      if (!c || !visible) post({ t: 'cursor', none: !visible });
      else if (c.css) post({ t: 'cursor', css: c.css });
      else post({ t: 'cursor', key: c.key, w: c.w, h: c.h, hx: c.hx, hy: c.hy, rgba: c.sent ? null : c.rgba });
      if (c && c.rgba) c.sent = true;
    },
  };
  const downloads=new Downloads(init.network,m=>post({t:'network',...m}));
  const get=(file,decode)=>downloads.get(new URL('bear.'+file,init.game),async r=>
    decode(await verified(r,__INTEGRITY__[file])));
  const [wasm,meta,codeMap,files]=await Promise.all([
    get('wasm',bytes=>WebAssembly.compile(bytes)),
    get('meta.json',bytes=>JSON.parse(new TextDecoder().decode(bytes))),
    get('codemap.bin',bytes=>new Uint8Array(bytes)),
    mount(init.base,init.saved,{memory:init.loads,gate:downloads,game:init.game,
      send:job=>post({t:'load',job}),turn(){checkPause();game?.host.whileLoading();}}),
  ]);
  game=await createGame({wasm,meta,codeMap,platform,files,options:init.options});
  self.game=game;
  if(game.host.unbound?.length) log('Unbound imports: '+game.host.unbound.join(', '));
  post({t:'ready'});
  while(!Atomics.load(ctrl,C.start)) Atomics.wait(ctrl,C.start,0);
  t0=performance.now();
  post({t:'running'});
  const code=game.run();
  stats();
  post({t:'exit',code});
}
self.onmessage=e=>start(e.data).catch(e=>post({t:'crash',message:e.message||String(e),stack:String(e.stack)}));
