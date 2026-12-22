// Check bottom-edge Back and delayed touch events in the maze.
import {chromium} from 'playwright';
import fs from 'node:fs';
import assert from 'node:assert/strict';
const url=new URL(process.env.URL||'http://127.0.0.1:18933/');
assert.ok(['localhost','127.0.0.1','[::1]'].includes(url.hostname));
url.searchParams.set('measure','');
fs.mkdirSync('work/parity',{recursive:true});
const out=fs.mkdtempSync('work/parity/touch-back-');
const path='/proc/'+process.pid+'/cwd/'+out;
fs.mkdirSync(path+'/t');
fs.mkdirSync(path+'/h');
process.env.HOME=path+'/h';process.env.TMPDIR=path+'/t';
const browser=await chromium.launch({executablePath:process.env.CHROME||'/usr/bin/google-chrome',args:['--disable-background-timer-throttling']});
const page=await browser.newPage({viewport:{width:864,height:412},isMobile:true,hasTouch:true,deviceScaleFactor:1});
const report={out,version:browser.version(),errors:[],actions:[],shots:[]};
page.on('pageerror',err=>report.errors.push(err.message));
const save=()=>fs.writeFileSync(out+'/report.json',JSON.stringify(report));
const wait=ms=>page.waitForTimeout(ms);
async function tap(x,y){
 report.actions.push([Date.now(),x,y]);
 const s=await page.evaluate(()=>bear.stage);
 await page.touchscreen.tap(s.x+s.w*(x+.5)/640,s.y+s.h*(y+.5)/480);
}
async function settle(scene='',quiet=650){
 let token=0,start=0;
 for(let i=0;i<320;i++){
  const s=await page.evaluate(()=>({scene:bear.state.scene,pulse:bear.state.pulse,time:performance.now(),token:bear.state.token,crash:window.__crash}));
  if(s.crash)throw Error(s.crash.message);
  if(s.token&&token!==s.token){token=s.token;start=0;await tap(318,210)}
  else if(!s.token&&s.time-s.pulse<350&&(!scene||scene===s.scene)){if(!start)start=s.time;if(s.time-start>=quiet&&s.pulse>start+100)return}
  else start=0;
  await wait(85);
 }
 throw Error('timeout '+scene);
}
async function shot(label){
 await page.screenshot({path:out+'/'+label+'.png'});
 const info=await page.evaluate(()=>({scene:bear.state.scene,heap:bear.state.heap,audio:bear.audio(),ds:bear.state.directSound,token:bear.state.token,stage:bear.stage,frames:bear.metrics.frames,preview:document.querySelector('#preview').open,paper:[document.querySelector('#paper').width,document.querySelector('#paper').height],crash:window.__crash}));
 report.shots.push({label,...info});console.log(label,info.scene,info.token);save();
}
async function act(x,y,scene,delay=600){await tap(x,y);await wait(300);await settle(scene,delay)}
async function map(x,y,scene){
 await page.locator('#toolbar').tap();await wait(1150);await act(314,421,'',930);await act(x,y,scene);
}
// Feed Chrome actual event timestamps when the renderer is late processing
// a press or release. The pointer duration and callback interval deliberately
// fall on opposite sides of the 500 ms confirmation threshold.
async function delayedMazeTaps(){
 await map(344,276,'EntryHallScreen');
 await act(127,171,'KitchenScreen',1150);
 await act(538,390,'MazeMasterScreen',950);
 await act(257,386,'MouseMazeScreen',1100);
 await shot('maze');
 const session=await page.context().newCDPSession(page);
 // Pass the first light and its spoken hint before testing a quiet turn.
 await tap(375,423);await wait(150);await tap(375,423);await wait(350);
 await tap(568,173);await wait(250);await tap(568,173);
 await settle('MouseMazeScreen',1800);
 console.log('light',await page.evaluate(()=>bear.state.motion));
 await tap(527,457);await wait(250);await tap(527,457);
 await settle('MouseMazeScreen',1380);
 const x=325,y=427;
 const p=await page.evaluate(()=>bear.stage);
 const point={x:Math.round(p.x+p.w*(x+.5)/640),y:Math.round(p.y+p.h*(y+.5)/480)};
 await page.evaluate(()=>{
   window.testTouches=[];
   for(const name of ['pointerdown','pointerup'])addEventListener(name,e=>{
     testTouches.push({type:e.type,stamp:e.timeStamp,handled:performance.now(),
       sent:bear.metrics.inputs,token:bear.state.token,trusted:e.isTrusted});
   });
 });
 const position=()=>page.evaluate(()=>{
   const {column,row,walk,switches}=bear.state.motion;
   return {column,row,walk,switches,inputs:bear.metrics.inputs};
 });
 async function timedTouch(length,interval,lag){
   const timestamp=(Date.now()-lag)/1000;
   await session.send('Input.dispatchTouchEvent',{type:'touchStart',touchPoints:[point],timestamp});
   await wait(interval);
   await session.send('Input.dispatchTouchEvent',{type:'touchEnd',touchPoints:[],timestamp:timestamp+length/1000});
 }
 const before=await position();
 assert.deepEqual([before.column,before.row],[33,27]);
 await tap(x,y);
 await wait(1100);
 const preview=await position();
 await timedTouch(680,95,790);
 await wait(230);
 const held=await position();
 await timedTouch(75,610,15);
 await wait(1900);
 const moved=await position();
 const events=await page.evaluate(()=>testTouches);
 const changes=[preview.inputs-before.inputs,held.inputs-preview.inputs,moved.inputs-held.inputs];
 report.maze={before,preview,held,moved,events,changes};
 await shot('after-gestures');
 assert.deepEqual(events.map(e=>e.type),['pointerdown','pointerup','pointerdown','pointerup','pointerdown','pointerup']);
 assert.ok(events.every(e=>e.trusted&&!e.token));
 assert.ok(events[3].stamp-events[2].stamp>=500&&events[3].handled-events[2].handled<500,'Late press');
 assert.ok(events[5].stamp-events[4].stamp<500&&events[5].handled-events[4].handled>=500,'Late release');
 assert.deepEqual(changes,[1,1,3],'Preview, held preview, short confirmation');
 assert.deepEqual([held.column,held.row,held.walk],[33,27,before.walk]);
 assert.deepEqual([moved.column,moved.row,moved.walk],[29,27,before.walk+1]);
 assert.ok(moved.switches>0);
 await act(25,22,'MazeMasterScreen',1200);
 await act(49,236,'KitchenScreen',1200);
 await map(344,276,'EntryHallScreen');
 await shot('returned');
}
try{
 await page.goto(url.href);
 if(await page.evaluate(()=>window.bear?.state.choosing)) await page.locator('#lang-en').click();
 await page.waitForFunction(()=>window.bear?.state.ready||window.__crash);
 await page.locator('#play').tap();await settle('SignInScreen');
 await page.locator('#keyboard').tap();await wait(350);await page.keyboard.insertText('Mobi');await wait(450);await page.keyboard.press('Enter');await wait(530);await settle('SignInScreen');await tap(93,348);await wait(480);await tap(425,343);await wait(400);await tap(582,240);await wait(850);
 if(await page.evaluate(()=>bear.state.scene==='SignInScreen'))await page.keyboard.press('Enter');
 await settle('EntryHallScreen',1100);await shot('hall');
 await map(111,213,'OtterPondScreen');await act(264,174,'FollowNoseScreen');await shot('start');
 await act(45,225,'FollowNoseScreen',2650);await shot('left');
 const before=await page.evaluate(()=>({inputs:bear.metrics.inputs,toolbar:!document.querySelector('#toolbar').hidden}));
 await tap(321,474);await wait(2500);await shot('edge');
 const delta=await page.evaluate(()=>bear.metrics.inputs)-before.inputs;
 console.log({before,delta});report.edge={before,delta};save();
 await settle('FollowNoseScreen',850);await shot('back');
 await act(38,32,'OtterPondScreen');await shot('pond');
 assert.equal(await page.locator('#toolbar').isVisible(),true);
 assert.equal(before.toolbar,false);assert.equal(delta,3);
 await delayedMazeTaps();
 assert.deepEqual(report.errors,[]);
 report.passed=true;
 console.log('PASS',out);
}finally{save();await browser.close()}
