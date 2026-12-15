import fs from 'node:fs';
import {createGame} from '../source/host/runtime.js';
const read=f=>fs.readFileSync('public/game/'+f);
const spans=[];
const files=JSON.parse(read('files.json')).map(({path,size,url})=>{
 const fd=fs.openSync('public/'+url,'r');
 return {path,size,reader:{read(p,n,b,o){if(process.env.PROFILE)spans.push([tick,scene,path.split("\\").at(-1),p,n]);fs.readSync(fd,b,o,n,p)}}};
});
let tick=2000,frames=0,skippable=false,scene='',last=0,game, n=0;
const noop=()=>{},log=(...a)=>console.log(Math.round(tick),...a);
const screen={width:640,height:480,pixels:new Uint8Array(640*480),palette:new Uint32Array(256),markDirty:noop,present(){frames++},paletteChanged:noop};

import {steps} from './checks/maze.mjs';
import {createHash} from 'node:crypto';
import assert from 'node:assert/strict';
const hash=b=>createHash("sha256").update(b).digest("hex");
const end=Symbol("done"), report={clock:"virtual milliseconds; 4 ms idle",cycles:[],scenes:[],inputs:[],trace:[],audio:[],stops:[],writes:[]};
let maze=0, back=false, cycles=0, events=[],since=0, target=0, tries=0, recording=false;
function snapshot(label){
 const {heap,handles,directSound}=h;
 const {base,limit,freeBytes,peakBytes,bytesInUse,largestFreeSpan}=heap;
 const {liveBytes,buffers,active}=directSound.snapshot();
 return {label,tick,scene,base,limit,freeBytes,peakBytes,bytesInUse,largestFreeSpan,handles:handles.size,thunks:m.nextThunk,lowBump:m.lowBump,
    audio:{liveBytes,buffers,active:active.map(a=>a.resource)},pixels:hash(screen.pixels),palette:hash(Buffer.from(screen.palette.buffer))};
}
function advance(ms){tick+=ms;if(tick>200000)throw Error('Timeout '+scene)}
function plan(){
 const wait=ms=>target+=ms;
 const input=e=>events.push([target,e]);
 const key=ch=>{const vk=ch.toUpperCase().charCodeAt(0);input({type:'keydown',vk,ch:ch.charCodeAt(0)});wait(20);input({type:'keyup',vk});wait(40)};
 const move=(x,y)=>input({type:'move',x,y});
 const click=(x,y)=>{move(x,y);wait(110);input({type:'down',button:0,x,y});wait(50);input({type:'up',button:0,x,y});wait(490);};
 target=tick;
 switch(scene){
 case 'SignInScreen':
  if(tries===1){for(const c of 'Test\r')key(c);wait(300);click(93,348);click(425,343);click(582,240);wait(2000)}
  else key('\r');
  break;
 case 'FrontScreen': click(321,356);break;
 case 'EntryHallScreen':
  if(back){
    const c=snapshot('Entry Hall after return');report.cycles.push(c);log('idle',cycles,c.bytesInUse,c.handles,c.thunks,c.lowBump);
    if(++cycles>=6)throw end;
    back=false;
  }
  click(127,171);break;
 case 'KitchenScreen':
  if(back){move(327,479);wait(1200);click(314,423);wait(1200);click(342,278);}
  else click(538,390);break;
 case 'MazeMasterScreen': if(back)click(49,236);else click(257,386);break;
 case 'MouseMazeScreen':
  if(maze===1){for(const [x,y] of steps){click(x,y);wait(1250);}}
  else {back=true;click(25,22);}
  break;
 case 'CheeseChamberScreen': click(307,317);wait(450);break;
 }
 wait(180);
}
function drive(){
 if(skippable){if(tick-last>500){last=tick;return [{type:'skip',source:'key'}]};return}
 if(!events.length&&tick>=target){if(++tries>20)throw Error('stuck '+scene);plan();}
 if(events.length&&events[0][0]<=tick){
   const e=events.shift()[1], p=game.host.maze;
   if(e.type==='down'||e.type==='keydown'){
    const tile=scene==='MouseMazeScreen'?Array.from(game.m.u8.slice(p+144,p+146)):null;
    const r={tick,scene,...e,tile,pixels:hash(screen.pixels),palette:hash(Buffer.from(screen.palette.buffer))};
    report.inputs.push(r);
    log(scene,e.x??e.vk,e.y??'',tile||'');
    if(tile&&maze===1){
      const step=steps[n++];
      assert.deepEqual(tile,step.slice(2));
      if(n===2)recording=true;
      if(n===3)recording=false;
    }
   }
   return [e];
 }
}
const platform={log,nowMs:()=>tick,wallClockMs:()=>1700000000000+tick,sleep:advance,waitForInput:advance,idle:()=>advance(4),wake:noop,screen,
 input:{poll(){return drive()}},
 audio:{open:noop,submit:noop,close:noop,reset:noop,setVolume:noop},settings:new Map(),saveSettings:noop,
 text:{metrics:()=>({height:18,ascent:14,descent:4,average:9,max:14}),width:(f,s)=>s.length*9,raster:(f,s)=>({w:s.length*9,h:18,alpha:new Uint8Array(512*48)})},
 persistFile:(p,d)=>report.writes.push({tick,path:p,size:d?.length,sha256:d&&hash(d)}),messageBox:(...args)=>{log(...args);throw Error('dialog')},beep:noop,showHelp:noop,canPrint:()=>true,printPage:noop,cursorChanged:noop,
 cutsceneChanged:c=>{skippable=!!c;},sceneChanged:s=>{scene=s;log('SCENE',s);report.scenes.push(snapshot('transition'));events=[];target=tick+1200;tries=0;if(s==='MouseMazeScreen')maze++}};

const map=new Map(fs.readFileSync('tools/recomp/out/addresses.tsv','utf8').trim().split('\n').slice(1).map(l=>{const f=l.split('\t');return [parseInt(f[2],16),+f[3]]}));
const trace=(a,sp,ax,cx)=>{
 if(!recording)return;
 if(a===0x43a6d0)return;
 const e={tick,address:a.toString(16),wasm:map.get(a),cx:cx.toString(16),arg1:m.u32[(sp+4)>>>2]};
 if(a===0x48cd19)e.asset=h.lastAsset;
 if(a===0x43a6a0)e.before=hash(screen.pixels);
 report.trace.push(e);
};
game=await createGame({wasm:read('bear.wasm'),codeMap:read('bear.codemap.bin'),meta:JSON.parse(read('bear.meta.json')),files,platform,options:{trace,onMovieStop:e=>report.stops.push({tick,...e}),traceFiles:!!process.env.FILES}});
let {m,host:h}=game;

report.wasm=game.m.meta.wasmSha256;report.unbound=h.unbound;assert.deepEqual(h.unbound,[]);
h.onAudioEvent=({type,time,resource,archive,path,block,reason,repeat})=>{
 if(/play|stop|end/.test(type))report.audio.push({type,time,resource,archive,path,block,reason,repeat});
};
try{game.run();throw Error("unexpected exit")}catch(e){if(e!==end)throw e;}
report.final=snapshot('finished');
assert.equal(n,steps.length);
assert.ok(report.scenes.some(x=>x.scene==='CheeseChamberScreen'));
assert.ok(report.trace.some(x=>x.address==='43a6a0'));
fs.mkdirSync('evidence',{recursive:true});
fs.writeFileSync('evidence/route.json',JSON.stringify(report,null,2));
log('PASS',report.final);
if(process.env.PROFILE)fs.writeFileSync('work/spans.json',JSON.stringify(spans));
