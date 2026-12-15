// Feed normal platform input to BEAR's entry point. No scene selection or state edits.
// node tools/parity/player.mjs work/parity/example < route.txt
// Commands separated by spaces. login or key=Name enter, x,y clicks, mX,Y moves,
// dX,Y down, uX,Y up, integer waits (ms), @label captures, ? checks current frame,
// natural / fast (skip media by key), =SceneName asserts. EOF stops after settlement.
import fs from 'node:fs';
import {createHash} from 'node:crypto';
import {deflateSync,crc32} from 'node:zlib';
import {createGame} from '../../source/host/runtime.js';
const out=process.argv[2];
if(!/^((work|evidence)\/parity\/)[\w/.-]+$/.test(out)||out.includes('..'))throw Error('Use an isolated run directory');
fs.mkdirSync(out,{recursive:true});
const hash=b=>createHash("sha256").update(b).digest("hex");
const read=f=>fs.readFileSync('public/game/'+f);
const files=JSON.parse(read('files.json')).map(({path,size,url})=>{
 const fd=fs.openSync('public/'+url,'r');
 return {path,size,reader:{read(p,n,b,o){fs.readSync(fd,b,o,n,p)}}};
});
if(process.env.GUEST){
 const f=process.env.GUEST;
 if(!/^(work|evidence)\/parity\/[\w/.-]+\.sav$/i.test(f)||f.includes('..'))throw Error('Use an isolated guest');
 files.push({path:'C:\\KA\\BEAR\\'+f.split('/').at(-1),data:new Uint8Array(fs.readFileSync(f)),persist:true});
}
const no=()=>{},end=Symbol('end');
let tick=2000,frames=0,scene='',cut=null,deadline=3000,lastSkip=0,fast=true,player,stop=false;
const screen={width:640,height:480,pixels:new Uint8Array(640*480),palette:new Uint32Array(256),markDirty:no,present(){frames++},paletteChanged:no};
const report={scenes:[],actions:[],audio:[],movies:[],writes:[],print:[],shots:[],alerts:[]};
function snap(label){
 const {heap,directSound,handles}=player.host;
 const {bytesInUse,peakBytes,largestFreeSpan,freeBytes}=heap;
 const {liveBytes,buffers,active}=directSound.snapshot();
 return {tick,scene,label,frames,bytesInUse,peakBytes,largestFreeSpan,freeBytes,handles:handles.size,kinds:Array.from(handles.values(),o=>o.type||o.st?.name||"file"),thunks:player.m.nextThunk,low:player.m.lowBump,liveBytes,buffers,active:active.map(a=>a.resource),pixel:hash(screen.pixels),palette:hash(Buffer.from(screen.palette.buffer))};
}
function writePNG(name){
 const u=n=>{const b=Buffer.alloc(4);b.writeUInt32BE(n);return b};
 const chunk=(k,b)=>{const a=Buffer.concat([Buffer.from(k),b]);return Buffer.concat([u(b.length),a,u(crc32(a))])};
 const {pixels,palette,width:w,height:h}=screen;
 const buf=Buffer.alloc((3*w+1)*h);let p=0;
 for(let i=0;i<pixels.length;i++){if(!(i%w))p++;const c=palette[pixels[i]];buf[p++]=c>>16;buf[p++]=c>>8;buf[p++]=c}
 fs.writeFileSync(out+'/'+name+'.png',Buffer.concat([Buffer.from('89504e470d0a1a0a','hex'),chunk('IHDR',Buffer.concat([u(w),u(h),Buffer.from([8,2,0,0,0])])),chunk('IDAT',deflateSync(buf,{level:3})),chunk('IEND',Buffer.alloc(0))]));
}
function save(){fs.writeFileSync(out+'/result.json',JSON.stringify(report));}
let cmds=[],events=[],line='',b=Buffer.alloc(1),hold=+process.env.HOLD||650;
const queue=(e,n)=>events.push([e,n]);
function poll(){
 if(events.length&&tick>=deadline){const [ev,n]=events.shift();deadline=tick+n;return [ev]}
 if(!events.length&&cut&&fast){
   if(tick>lastSkip+300){lastSkip=tick;deadline=Math.max(deadline,tick+550);return [{type:'skip',source:'key'}]}
   return;
 }
 if(tick<deadline||events.length)return;
 while(!events.length&&tick>=deadline){
   if(!cmds.length){
    if(stop)throw end;
    line='';
    while(true){if(!fs.readSync(0,b,0,1,null)){stop=true;break}if(b[0]===10)break;line+=String.fromCharCode(b[0]);}
    line=line.split('#')[0].trim();
    if(!line)continue;
    fs.appendFileSync(out+'/inputs.txt',line+'\n');
    cmds.push(...line.split(/\s+/));
   }
   const cmd=cmds.shift();
   if(cmd==='login'){cmds.unshift('key=Andy','enter','350','93,348','425,343','582,240','2200');continue;}
   if(cmd==='quit')throw end;
   if(cmd==='!'){
     const recent=report.audio.filter(e=>e.type==='dsound-play').slice(-6).map(e=>e.resource);
     console.log('STATE '+JSON.stringify({tick,scene,recent,active:player.host.directSound.snapshot().active.map(a=>a.resource)}));
     continue;
   }
   if(cmd==='?'||/^@[\w-]+$/.test(cmd)){
    const label=cmd==='?'?'now':cmd.slice(1);
    const s=snap(label);if(cmd!=='?')report.shots.push(s);
    writePNG(label);save();
    console.log('SHOT',label,scene,tick,'audio',s.active.join(','),'recent',report.audio.filter(x=>x.type.endsWith('play')).slice(-4).map(x=>x.resource).join(','),'heap',s.bytesInUse);
    continue;
   }
   if(cmd[0]==='='){if(scene!==cmd.slice(1))throw Error('Expected '+cmd+' got '+scene+' at '+tick);continue}
   report.actions.push({tick,scene,cmd});
   if(cmd==='fast'||cmd==='natural'){fast=cmd==='fast';continue}
   if(/^\d+$/.test(cmd)){deadline=tick+Number(cmd);continue;}
   if(cmd==='skip'){queue({type:'skip',source:'key'},300);break}
   if(cmd.startsWith('key=')||cmd==='enter'||cmd==='esc'||cmd==='back'){
     for(const c of (cmd==='enter'?'\r':cmd==='esc'?'\x1b':cmd==='back'?'\b':cmd.slice(4))){const vk=c.toUpperCase().charCodeAt(0);queue({type:'keydown',vk,ch:c.charCodeAt(0)},20);queue({type:'keyup',vk},40)}
   }else if(cmd.startsWith('hold=')){hold=Number(cmd.slice(5))}
   else if(/^[mdu]?\d+,\d+$/.test(cmd)){
    const [,op,xs,ys]=cmd.match(/^([mdu]?)(\d+),(\d+)$/),x=+xs,y=+ys;
    if(!op||op==='m')queue({type:'move',x,y},op?70:110);
    if(!op||op==='d')queue({type:'down',button:0,x,y},50);
    if(!op||op==='u')queue({type:'up',button:0,x,y},hold);
   }else throw Error('Bad input '+cmd);
 }
 if(events.length&&tick>=deadline)return poll();
}
const advance=n=>{tick+=n;if(tick>1e7)throw Error('virtual time limit')};
const platform={log:(...s)=>{if(process.env.LOG)console.log(...s)},nowMs:()=>tick,wallClockMs:()=>1700000000000+tick,sleep:advance,waitForInput:advance,idle:()=>advance(4),wake:no,screen,
 input:{poll},audio:{open:no,submit:no,close:no,reset:no,setVolume:no},settings:new Map(),saveSettings:no,
 text:{metrics:()=>({height:18,ascent:14,descent:4,average:9,max:14}),width:(f,s)=>s.length*9,raster:(f,s)=>({w:s.length*9,h:18,alpha:new Uint8Array(512*48)})},
 persistFile:(path,d)=>{report.writes.push({tick,path,size:d?.length,sha256:d&&hash(d),tail:d&&Buffer.from(d).subarray(-32).toString('hex')});if(d)fs.writeFileSync(out+'/'+path.split('\\').at(-1).replace(/[^a-z0-9._-]/ig,'_'),d)},
 messageBox:(...args)=>{report.alerts.push({tick,scene,args});console.log('alert',args);return +process.env.ANSWER||1},beep:no,showHelp:no,canPrint:()=>true,printPage:(...a)=>{report.print.push({tick,scene,title:a[1]});console.log('print',scene);return true},cursorChanged:no,
 cutsceneChanged:c=>{cut=c},sceneChanged:s=>{scene=s;console.log('scene',tick,s);report.scenes.push(snap('transition'));deadline=Math.max(deadline,tick+1200)}};
fs.writeFileSync(out+'/inputs.txt','');
player=await createGame({wasm:read('bear.wasm'),codeMap:read('bear.codemap.bin'),meta:JSON.parse(read('bear.meta.json')),files,platform,options:{onMovieStop:e=>report.movies.push({tick,scene,...e})}});
report.wasm=player.m.meta.wasmSha256;
player.host.onAudioEvent=({type,resource,block,reason,repeat})=>{if(/play|stop|end/.test(type))report.audio.push({tick,scene,type,resource,block,reason,repeat})};
try{report.exit=player.run();console.log('exit',report.exit)}catch(e){if(e!==end){report.error=String(e);throw e}}finally{report.final=snap('finished');save()}
