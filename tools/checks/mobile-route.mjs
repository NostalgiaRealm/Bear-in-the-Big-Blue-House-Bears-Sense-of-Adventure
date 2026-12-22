// Sense Android route. Run in an isolated AVD case directory as described
// in the release notes. Based on live.mjs, Imagine That! 1.0.5 mobile-kit
// and its Android keyboard, renderer time and memory checks.
import {chromium} from 'playwright';
import fs from 'node:fs';
import {spawn,execFile,execFileSync} from 'node:child_process';
import {promisify} from 'node:util';
import {fileURLToPath} from 'node:url';
import {once} from 'node:events';
import assert from 'node:assert/strict';
import {steps} from './maze.mjs';

const [mode,lang]=process.argv.slice(2);
assert(['touch','gzip','identity'].includes(mode));
assert(['fr','en'].includes(lang));
const slow=mode!=='touch', fr=lang==='fr';
assert(!slow||!fr, 'Hold the language constant for loading comparisons');
const serial=process.env.ANDROID_SERIAL;
assert.equal(serial,'emulator-5586');
assert.equal(process.env.ANDROID_ADB_SERVER_PORT,'5146');
assert.equal(process.env.ADB_SERVER_SOCKET,'tcp:localhost:5146');
assert(fs.existsSync('work/android/avds/Sense.avd/config.ini'));
const adbArgs=['-P','5146','-s',serial];
const adb=(...args)=>execFileSync('adb',[...adbArgs,...args],{encoding:'utf8',timeout:15000}).trim();
const fast='http://127.0.0.1:19544/', url=(slow?'http://127.0.0.1:19545/':fast)+'?measure';
assert.equal(adb('shell','getprop','ro.boot.qemu.avd_name'),'Sense');
const browser=await chromium.connectOverCDP('http://127.0.0.1:19230');
const page=browser.contexts()[0].pages().find(p=>p.url().startsWith(fast));
assert(page,'No dedicated launcher tab');
await page.bringToFront();
const cdp=await page.context().newCDPSession(page);
const wait=ms=>page.waitForTimeout(ms);
const report={mode,lang,url,chrome:browser.version(),runs:[],errors:[],warnings:[]};
let run,limiter,limiterDone,task,stopSample=false;
const save=()=>fs.writeFileSync('results.json',JSON.stringify(report,null,2));
const exec=promisify(execFile);
const check=async (fn,arg=null,timeout=20000)=>page.waitForFunction(fn,arg,{timeout});
page.on('pageerror',e=>report.errors.push(String(e)));
page.on('crash',()=>report.errors.push('Page crashed'));
page.on('console',e=>{if(e.type()==='error')report.warnings.push(e.text().slice(0,360));});
page.on('worker',worker=>{if(run)run.workers.push(worker.url());});
async function deviceShot(label){
 const filename=run.name+'-'+label+'.png';
 const {stdout}=await exec('adb',[...adbArgs,'exec-out','screencap','-p'],{encoding:'buffer',timeout:15000,maxBuffer:16000000});
 assert(stdout.length>2000&&stdout.toString('ascii',1,4)==='PNG',filename);
 fs.writeFileSync(filename,stdout);
 return filename;
}
async function memory(){
 // Android's ps provides per-process OS RSS. Do not query renderer internals
 // with dumpsys meminfo as it crashed Chrome 113 during earlier AVD testing.
 while(!stopSample){
  const host=Date.now();
  try{
   const {stdout}=await exec('adb',[...adbArgs,'shell','ps -A -o PID,RSS,ARGS'],{timeout:10000});
   const processes=stdout.split('\n').map(s=>s.trim().split(/\s+/)).filter(v=>v[2]?.startsWith('com.android.chrome'));
   if(processes.length) report.memory.push({host,done:Date.now(),rssKiB:processes.reduce((n,p)=>n+Number(p[1]),0),
     processes:processes.map(([pid,rss,name])=>[Number(pid),Number(rss),name])});
  }catch(e){(report.sampleFailures??=[]).push(e.message.slice(0,150));}
  await new Promise(resolve=>setTimeout(resolve,900));
 }
}
async function state(){
 const row=await page.evaluate(()=>({time:performance.now(),scene:bear.state.scene,pulse:bear.state.pulse,
   token:bear.state.token,cut:bear.state.cutscene?.kind,motion:bear.state.motion,ready:bear.state.ready,
   crash:window.__crash?.message,frames:bear.metrics.frames,inputs:bear.metrics.inputs,
   dialog:document.querySelector('dialog[open]')?.id,skip:bear.state.skips.length}));
 assert(!row.crash,row.crash);
 assert(!row.dialog,'Unexpected '+row.dialog);
 assert.deepEqual(report.errors,[]);
 if(limiter)assert.equal(limiter.exitCode,null,'AVD constraint lost');
 return row;
}
async function rotate(n){
 adb('shell','wm','user-rotation','lock',String(n));
 adb('shell','settings','put','system','user_rotation',String(n));
 await check(n=>n?innerWidth>innerHeight:innerHeight>innerWidth,n);
 await wait(1250);
}
async function mark(label,picture=false){
 const host=Date.now(), s=await state();
 Object.assign(s,await page.evaluate(slow=>{
  const {x,y,w,h}=bear.stage, c=document.querySelector('#screen'), css=getComputedStyle(document.getElementById('stage'));
  const box=c.getBoundingClientRect();
  const corners=[[.01,.01],[w-.01,.01],[.01,h-.01],[w-.01,h-.01],[-1,h/2],[w+1,h/2],[w/2,-1],[w/2,h+1]]
    .map(([a,b])=>bear.locate(box.left+x+a,box.top+y+b));
  const visible=[...document.querySelectorAll('nav button,#languages input,#start button')].filter(el=>el.getClientRects().length);
  const hits=visible.map(el=>{
    const r=el.getBoundingClientRect();
    const tests=[[.5,.5],[.04,.5],[.96,.5],[.5,.04],[.5,.96]].map(([a,b])=>{
     const node=document.elementFromPoint(r.left+a*r.width,r.top+b*r.height);
     return el.contains(node)||(el.matches('input')&&el.closest('label').contains(node));
    });
    const text=el.matches('input')?el.nextElementSibling:null;
    return {id:el.id,label:text?.textContent||el.getAttribute('aria-label'),box:r.toJSON(),tests,
     fits:!text||(text.scrollWidth<=text.clientWidth+1&&text.scrollHeight<=text.clientHeight+1),
     outside:!!el.closest('#start')||r.bottom<=box.top+y+.1||r.right<=box.left+x+.1||
       r.left>=box.left+x+w-.1||r.top>=box.top+y+h-.1,
     overlap:visible.some(other=>{
       if(other===el)return false;
       const p=other.getBoundingClientRect();
       return r.left<p.right-.01&&r.right>p.left+.01&&r.top<p.bottom-.01&&r.bottom>p.top+.01;
     })};
  });
  const colors=new Set();
  if(!slow&&bear.state.running){
    const data=c.getContext('2d').getImageData(Math.round(x*devicePixelRatio),Math.round(y*devicePixelRatio),
       Math.round(w*devicePixelRatio),Math.round(h*devicePixelRatio)).data;
    const pixels=new Uint32Array(data.buffer);
    for(let i=0;i<pixels.length;i+=113)colors.add(pixels[i]);
  }
  return {origin:performance.timeOrigin,lang:document.documentElement.lang,version:document.querySelector('meta[name=application-version]').content,
    w:innerWidth,h:innerHeight,dpr:devicePixelRatio,screen:[c.width,c.height],stage:bear.stage,
    colors:colors.size,fullscreen:!!document.fullscreenElement,heap:bear.state.heap,audio:bear.audio(),
    directSound:bear.state.directSound,reads:bear.state.reads,benchmark:bear.state.benchmark,dropped:bear.metrics.dropped,running:bear.state.running,
    files:bear.files().map(([path,data])=>[path,data.length]),geometry:{corners,hits,
      insets:[css.paddingLeft,css.paddingTop,css.paddingRight,css.paddingBottom].map(parseFloat),
      viewport:[visualViewport.width,visualViewport.height,visualViewport.offsetLeft,visualViewport.offsetTop]}};
 },slow));
 const {metrics}=await cdp.send('Performance.getMetrics');
 s.performance=Object.fromEntries(metrics.filter(m=>['JSHeapUsedSize','TaskDuration','ScriptDuration','JSHeapTotalSize'].includes(m.name)).map(m=>[m.name,m.value]));
 run.marks.push({label,host,...s});
 if(picture&&!slow)run.shots[label]=await deviceShot(label);
 save();
 const [vw,vh,ox,oy]=s.geometry.viewport;
 const [l,t,r,b]=s.geometry.insets;
 const {x,y,w,h}=s.stage;
 assert(w>0&&h>0&&Math.abs(w*3-h*4)<.01&&x>=l-1&&y>=t-1&&x+w<=vw-r+1&&y+h<=vh-b+1,label+' aspect or bounds');
 assert.deepEqual(s.screen,[Math.round(Math.round(vw)*s.dpr),Math.round(Math.round(vh)*s.dpr)],label+' backing');
 assert.equal(s.dropped,0);
 assert.equal(s.origin,run.marks[0].origin,'Unexpected navigation at '+label);
 assert.equal(s.lang,lang);
 if(!slow){
  assert.deepEqual(s.geometry.corners.slice(0,4).map(q=>[q.x,q.y]),[[0,0],[639,0],[0,479],[639,479]]);
  assert(s.geometry.corners.slice(4).every(q=>!q.inside));
  for(const q of s.geometry.hits){
   const z=q.box;
   assert(q.tests.every(Boolean)&&q.fits&&q.outside&&!q.overlap,label+' '+JSON.stringify(q));
   assert(z.left>=ox+l-1&&z.top>=oy+t-1&&z.right<=ox+vw-r+1&&z.bottom<=oy+vh-b+1,label+' clipped '+q.id);
  }
  if(s.running)assert(s.colors>8,'Blank '+label);
 }
 return s;
}
async function touch(x,y,ms=48){
 const a=cdp.send('Input.dispatchTouchEvent',{type:'touchStart',touchPoints:[{x:Math.round(x),y:Math.round(y)}]});
 const b=wait(ms).then(()=>cdp.send('Input.dispatchTouchEvent',{type:'touchEnd',touchPoints:[]}));
 await Promise.all([a,b]);
}
async function button(id,a=.5,b=.5){
 const el=page.locator('#'+id);
 await el.waitFor({state:'visible',timeout:9000});
 const r=await el.boundingBox();
 assert(r,id);
 await touch(r.x+r.width*a,r.y+r.height*b);
}
async function tap(x,y,ms){
 const p=await page.evaluate(([x,y])=>{
  const s=bear.stage, r=document.getElementById('screen').getBoundingClientRect();
  return [r.left+s.x+(x+.5)*s.w/640,r.top+s.y+(y+.5)*s.h/480];
 },[x,y]);
 await touch(...p,ms);
}
async function settle(name='',quiet=650,max=90000){
 let last=0,start=Date.now(),clean=0;
 while(Date.now()-start<max){
   const s=await state();
   const a=run.actions.at(-1);
   if(a&&!a.released&&a.token!==s.token)a.released=s.time;
   if(s.token&&s.token!==last){
    last=s.token;clean=0;run.actions.push({scene:s.scene,time:s.time,cut:s.cut,token:s.token});await tap(318,212);
   }else if(!s.token&&s.time-s.pulse<400&&(!name||name===s.scene)){
    if(!clean)clean=s.time;
    if(s.time-clean>=quiet&&s.pulse>clean+100)return s;
   }else clean=0;
   await wait(70);
 }
 throw Error('timeout '+name+' '+JSON.stringify(await state()));
}
async function guide(id,label){
 await button(id);
 await check(()=>document.getElementById('guide').open);
 assert.equal(await page.locator('#guide h1').textContent(),fr?'Comment jouer':'How to play');
 if(id==='tips')await check(()=>bear.audio().paused&&bear.audio().context==='suspended');
 const buttonEl=page.locator('#guide button').first();
 await buttonEl.scrollIntoViewIfNeeded();
 await wait(350);
 run.shots[label]=await deviceShot(label);
 const r=await buttonEl.boundingBox();
 await touch(r.x+r.width/2,r.y+r.height/2);
 await check(()=>!document.getElementById('guide').open);
 if(id==='tips')await check(()=>!bear.audio().paused&&bear.audio().context==='running');
}
async function mutePair(){
 for(const muted of [true,false]){
  await button('volume',muted ? .08 : .92);
  await check(v=>bear.audio().muted===v&&document.getElementById('volume').getAttribute('aria-pressed')===String(v),muted);
 }
}
async function ready(){
 await check(()=>window.bear?.state);
 if(await page.evaluate(()=>bear.state.choosing))await button('lang-en');
 await check(()=>window.__crash||window.bear?.state.ready&&document.querySelector('#play.painted'),null,90000);
 assert(!await page.evaluate(()=>window.__crash?.message));
}
async function cover(){
 // Operate each real radio control, including its edge, and check translated
 // labels before and after the cover rotates. Each click replaces the worker.
 const choose=async locale=>{
  await button('lang-'+locale,locale==='en' ? .1 : .9);
  await check(l=>document.documentElement.lang===l&&document.getElementById('lang-'+l).checked,locale);
  await ready();
 };
 await choose('fr');
 await choose('en');
 if(fr)await choose('fr');
 assert.equal(await page.locator('#play').getAttribute('aria-label'),fr?'Jouer':'Play');
 assert.equal(await page.locator('#help').getAttribute('aria-label'),fr?'Aide':'Help');
 await mark('cover-portrait',true);
 await guide('help','cover-help');
 await rotate(1);
 await mark('cover-landscape',true);
 await rotate(0);
}
async function enterGuest(){
 const screen=()=>page.evaluate(()=>[innerWidth,innerHeight,visualViewport.width,visualViewport.height]);
 if(!slow&&fr)await rotate(1);
 const before=await screen();
 if(!slow)await mark('entry-before',true);
 await button('keyboard');
 await check(()=>document.activeElement?.id==='entry');
 await check(([w,h,vw,vh])=>innerHeight<h-60||visualViewport.height<vh-60,before,slow?3000:4500).catch(()=>{});
 await wait(450);
 run.entry={before,open:await screen(),label:await page.locator('#entry').getAttribute('aria-label')};
 assert.equal(run.entry.label,fr?'Prénom du joueur':'Guest name');
 if(!slow){
  run.shots.ime=await deviceShot('ime');
  const ime=adb('shell','dumpsys','input_method');
  fs.writeFileSync('input-method.txt',ime);
  run.entry.ime=/mInputShown=true|mIsInputViewShown=true/.test(ime)||run.entry.open[3]<before[3]-60;
  if(!run.entry.ime)report.warnings.push('IME visibility unconfirmed, check '+run.shots.ime);
 }
 await page.keyboard.insertText('Andy');
 await wait(300);
 await page.keyboard.press('Enter');
 await check(()=>document.activeElement?.id!=='entry');
 const restored=([w,h,vw,vh])=>Math.abs(innerWidth-w)<2&&Math.abs(innerHeight-h)<2&&
    Math.abs(visualViewport.height-vh)<2&&Math.abs(visualViewport.width-vw)<2;
 await check(restored,before);
 await wait(1200);
 await check(restored,before);
 run.entry.after=await screen();
 await settle('SignInScreen',650);
 if(!slow&&fr)await rotate(0);
 await tap(93,348);await settle('SignInScreen',650);
 await tap(425,343);await settle('SignInScreen',650);
 await mark('birthday',true);
 await tap(582,240);
 for(let i=0;i<8;i++){
   const s=await settle('',1150);
   if(s.scene==='EntryHallScreen')break;
   if(s.scene==='SignInScreen')await page.keyboard.press('Enter');
   else await tap(321,356);
 }
 await settle('EntryHallScreen',550);
 const hall=await mark('hall',true);
 assert(hall.files.some(([file,bytes])=>/Andy\.sav$/i.test(file)&&bytes>1000),'No Android guest at hall');
 if(!slow){
  assert.equal(await page.locator('#toolbar').getAttribute('aria-label'),fr?'Afficher la barre d’outils':'Show bottom toolbar');
  await mutePair();
  await guide('tips','hall-tips');
  await settle('EntryHallScreen');
 }
}
async function quietMaze(){
 const s=await state();
 if(!s.token)return;
 await check(()=>!bear.state.token);
 (run.hintsBeforeTaps??=[]).push({from:s.time,to:(await state()).time,token:s.token});
}
async function launch(name){
 run={name,marks:[],actions:[],workers:[],shots:{},start:Date.now()};
 report.runs.push(run);
 await page.goto(url,{waitUntil:'domcontentloaded',timeout:90000});
 await ready();
 assert(await page.evaluate(()=>crossOriginIsolated&&navigator.maxTouchPoints>0));
 if(!slow)await cover();
 const boot=await mark('ready');
 if(boot.version!=='1.0.3')assert(run.workers.some(url=>url.startsWith('blob:')),'Expected verified blob worker');
 run.pressed=await page.evaluate(()=>{bear.metrics.recording=true;return performance.now();});
 await button('play');
 await settle('SignInScreen',650);
 await mark('sign-in',true);
 await enterGuest();
 run.mazeApproach=await page.evaluate(()=>performance.now());
 await tap(127,171);await settle('KitchenScreen',1150);await mark('kitchen',true);
 run.holeTap=await page.evaluate(()=>performance.now());
 await tap(538,390);await settle('MazeMasterScreen',1100);await mark('hole',true);
 run.mazeTap=await page.evaluate(()=>performance.now());
 await tap(257,386);await settle('MouseMazeScreen',900);
 await check(()=>bear.state.motion?.column===37&&bear.state.motion?.row===29);
 const initial=await mark('maze',true);
 if(!slow){
   await touch(8,9);await wait(250);
   run.outsideEvents=(await state()).inputs-initial.inputs;
   assert.equal(run.outsideEvents,0,'Off-stage input reached Stucco');
 }
 await quietMaze();
 await tap(375,423);await wait(160);await tap(375,423);await wait(450);
 const blocked=await mark('blocked',true);
 assert.deepEqual([blocked.motion.column,blocked.motion.row],[37,29]);
 await quietMaze();
 await tap(568,173);await wait(280);
 const preview=await mark('arrow',true);
 assert.deepEqual([preview.motion.column,preview.motion.row,preview.motion.walk],[37,29,blocked.motion.walk]);
 await quietMaze();
 run.walkTap=await page.evaluate(()=>performance.now());
 await tap(568,173);
 await check(()=>bear.state.motion?.switches>0&&bear.state.motion?.row===22&&bear.state.motion?.column===33,null,18000);
 await settle('MouseMazeScreen',600);
 const end=await mark('light',true);
 assert(end.motion.walk>preview.motion.walk&&end.frames>preview.frames,'No rendered walk');
 assert(end.audio.context==='running'&&end.audio.samplePeak>0&&end.audio.submits>0&&!end.audio.stateErrors,'No Web Audio output');
 if(!slow)await route();
 run.end=Date.now();
 run.events=await page.evaluate(()=>bear.state.events);
 run.skips=await page.evaluate(()=>bear.state.skips);
 run.touches=await page.evaluate(()=>window.mobileTrace);
 run.readings=await page.evaluate(()=>({samples:bear.metrics.samples,motion:bear.metrics.motion,serials:bear.metrics.serials,
   network:performance.getEntriesByType('resource').map(e=>[e.name,e.startTime,e.duration,e.transferSize,e.encodedBodySize,e.decodedBodySize])}));
 run.shots.final=await deviceShot('final');
 save();
 const skips=run.events.filter(e=>e.t==='skipResult').map(e=>e.result);
 assert.deepEqual(skips.slice(0,2).map(s=>[s.source,s.item]),[['tap','movie1'],['tap','movie2']]);
 assert(skips.some(s=>s.source==='tap'&&s.item.startsWith('speech')),'No speech skipped by touch');
 assert(!run.touches.events.some(e=>e.pointerType!=='touch'),'Non-touch pointer input');
}
async function route(){
 const first=await state();
 assert.equal(first.motion.switches,1);
 await rotate(1);
 await mark('landscape',true);
 await button('settings');
 await check(()=>document.getElementById('options').open&&bear.audio().paused);
 run.shots['settings-wide']=await deviceShot('settings-wide');
 await rotate(0);
 await check(()=>document.getElementById('options').open&&bear.audio().paused);
 run.shots['settings-tall']=await deviceShot('settings-tall');
 for(const id of ['showSkip','showFps']){
   const was=await page.locator('#'+id).isChecked();
   await button(id);
   await check(([id,was])=>document.getElementById(id).checked!==was,[id,was]);
 }
 await button('done');
 await check(()=>!document.getElementById('options').open&&!bear.audio().paused);
 await check(()=>/\d/.test(document.getElementById('fps').textContent));
 await mark('fps',true);
 await button('settings');await check(()=>document.getElementById('options').open);
 await button('showFps');await button('showSkip');await button('done');
 await check(()=>!bear.audio().paused&&document.getElementById('showSkip').checked&&document.getElementById('fps').hidden);
 await rotate(1);
 const resumed=await mark('resumed',true);
 assert.deepEqual([resumed.motion.column,resumed.motion.row],[first.motion.column,first.motion.row]);
 await button('fullscreen',.5,.9);
 await check(()=>!!document.fullscreenElement);
 await wait(1250);
 assert((await mark('fullscreen',true)).fullscreen);
 await mutePair();
 for(let i=2;i<steps.length;i++){
   const [x,y,c,r]=steps[i];
   await quietMaze();
   const s=await state();
   assert.deepEqual([s.motion.column,s.motion.row],[c,r],'Before waypoint '+i);
   await tap(x,y);await wait(165);
   if(i===3){
     await tap(x,y,680);await wait(550);
     const held=await state();
     assert.deepEqual([held.motion.column,held.motion.row,held.motion.walk],[c,r,s.motion.walk]);
     run.holdAtTurn={x,y,from:s.motion,held:held.motion};
   }
   await quietMaze();
   await tap(x,y);
   if(i+1===steps.length)break;
   const [,,cc,rr]=steps[i+1];
   await check(([c,r])=>bear.state.motion?.column===c&&bear.state.motion?.row===r,[cc,rr],17000);
   await settle('MouseMazeScreen',420);
   await wait(170);
   if(i===5){
    await rotate(0);
    const returned=await mark('portrait-return',true);
    if(returned.fullscreen)await button('fullscreen',.5,.1);
    const portrait=run.marks.find(m=>m.label==='maze').geometry.viewport;
    await check(([w,h])=>!document.fullscreenElement&&Math.abs(visualViewport.width-w)<1&&
        Math.abs(visualViewport.height-h)<1,portrait);
    await wait(650);
    assert(!(await mark('bars',true)).fullscreen);
    await mutePair();
   }
   if(i===11){await rotate(1);await mark('landscape-return',true);}
   if(i===12)await mark('after-long',true);
 }
 await settle('CheeseChamberScreen',950);
 await mark('cheese',true);
 for(let i=0;i<10&&(await state()).scene==='CheeseChamberScreen';i++){
  await tap(307,317);await settle('',1000);
 }
 await settle('MouseMazeScreen',950);
 const replay=await mark('replay',true);
 assert.deepEqual([replay.motion.column,replay.motion.row],[6,29]);
 await tap(25,22);await settle('MazeMasterScreen',1050);
 await tap(49,236);await settle('KitchenScreen',1250);
 await button('toolbar');await wait(1200);await mark('toolbar',true);
 await tap(314,423);await settle('KitchenScreen',1150);await mark('map',true);
 await tap(342,278);await settle('EntryHallScreen',1500);await mark('return',true);
 // Exercise the gesture that used to disappear below the room strip.
 await button('toolbar');await wait(1200);
 await tap(314,423);await settle('EntryHallScreen',1250);
 await tap(111,213);await settle('OtterPondScreen',1200);
 await tap(264,174);await settle('FollowNoseScreen',1100);
 await mark('nose-start',true);
 await tap(45,225);await wait(330);await settle('FollowNoseScreen',2750);
 await mark('nose-left',true);
 const before=await page.evaluate(()=>({inputs:bear.metrics.inputs,toolbar:!document.querySelector('#toolbar').hidden}));
 await tap(321,474);
 await wait(420);
 const delta=await page.evaluate(()=>bear.metrics.inputs)-before.inputs;
 run.edge={before,delta};
 assert.equal(before.toolbar,false);
 assert.equal(delta,3);
 await settle('FollowNoseScreen',1400);await mark('nose-back',true);
 await rotate(0);await mark('nose-portrait',true);
 await tap(38,32);await settle('OtterPondScreen',1250);
 await mark('pond',true);
 await button('toolbar',.92);await wait(1200);
 await tap(314,423);await settle('OtterPondScreen',1250);
 await tap(342,278);await settle('EntryHallScreen',1400);
 await mark('hall-again',true);
}
try{
 report.profile={model:adb('shell','getprop','ro.product.model'),android:adb('shell','getprop','ro.build.version.release'),
  abi:adb('shell','getprop','ro.product.cpu.abi'),size:adb('shell','wm','size'),density:adb('shell','wm','density'),
  cores:adb('shell','cat','/sys/devices/system/cpu/online'),fingerprint:adb('shell','getprop','ro.build.fingerprint')};
 await cdp.send('Performance.enable');
 await cdp.send('Network.enable');
 await rotate(0);
 if(slow){
  // Separate unpaced loopback origin, same assets, same dedicated VM.
  await ready();
  // The intent launch races Android boot and Chrome's first initialization.
  // Keep that observation, then measure five new game workers after settling.
  report.firstWorker=await page.evaluate(()=>bear.state.benchmark);
  report.unlimitedSamples=[];
  await wait(3500);
  for(let n=0;n<5;n++){
    await page.reload({waitUntil:'domcontentloaded'});
    await ready();
    report.unlimitedSamples.push(await page.evaluate(()=>bear.state.benchmark));
    await wait(650);
  }
  const total=b=>b.ms.reduce((sum,t)=>sum+t,0);
  report.unlimited=report.unlimitedSamples.slice().sort((a,b)=>total(a)-total(b))[2];
  assert(report.unlimitedSamples.every(s=>s.z===report.firstWorker.z));
 }
 await page.goto('about:blank');
 await page.addInitScript(()=>{
  const t=window.mobileTrace={events:[],gaps:[],longTasks:[]};
  for(const name of ['pointerdown','pointerup','pointercancel']){
   document.addEventListener(name,e=>{
    const b=window.bear,s=b?.state;
    t.events.push({name,stamp:e.timeStamp,at:performance.now(),pointerType:e.pointerType,id:e.target.id,
     p:b?.locate(e.clientX,e.clientY),scene:s?.scene,token:s?.token,inputs:b?.metrics.inputs,
     skipped:s?.skips.length,motion:s?.motion});
   },true);
  }
  if(PerformanceObserver.supportedEntryTypes.includes('longtask')){
   const observer=new PerformanceObserver(list=>{
    for(const e of list.getEntries())t.longTasks.push([e.startTime,e.duration]);
   });
   observer.observe({entryTypes:['longtask']});
  }
  let last;
  requestAnimationFrame(function clock(time){
   const b=window.bear;
   const play=document.getElementById('play');
   if(play&&b&&!play.disabled)t.enabled??=time;
   if(!t.painted&&play?.classList.contains('painted'))t.painted=time;
   if(b?.state.ready)t.ready??=time;
   if(last&&time-last>150)t.gaps.push([last,time-last,b?.state.scene]);
   last=time;
   requestAnimationFrame(clock);
  });
 });
 await cdp.send('Network.clearBrowserCache');
 if(slow){
  limiter=spawn('python3',['-B',fileURLToPath(new URL('./mobile-limit.py',import.meta.url))],{stdio:['pipe','pipe','inherit']});
  limiterDone=once(limiter,'exit');
  const line=await Promise.race([once(limiter.stdout,'data').then(([s])=>JSON.parse(s.toString())),
   limiterDone.then(()=>null)]);
  assert(line?.pid,'Failed to match disposable QEMU');
  report.limit=line;
  report.memory=[];
  task=memory();
  await wait(800);
 }
 for(const name of slow?['cold','warm']:['touch-'+lang]){
   await page.goto('about:blank');
   // Both visits create the same disposable guest so the player steps
   // and scene assets stay fixed. Only the HTTP cache survives a warm run.
   await cdp.send('Storage.clearDataForOrigin',{origin:new URL(url).origin,storageTypes:'local_storage'});
   await launch(name);
 }
 assert.deepEqual(report.errors,[]);
 if(slow)assert(report.memory.length>1,'No Chrome RSS samples');
 report.passed=true;
}catch(e){
 report.errors.push(String(e.stack));
 console.error(e);
 if(run){
   run.failure=await page.evaluate(()=>({scene:window.bear?.state.scene,events:window.bear?.state.events.slice(-20),
    lastTouches:window.mobileTrace?.events.slice(-12),audio:window.bear?.audio(),current:location.href,
    status:document.getElementById('status')?.textContent})).catch(()=>null);
   await deviceShot('failure').catch(()=>{});
 }
 process.exitCode=1;
}finally{
 stopSample=true;
 if(limiter&&limiter.exitCode===null){
  limiter.stdin.end();
  await limiterDone;
 }
 if(task)await task;
 save();
 await browser.close();
}
