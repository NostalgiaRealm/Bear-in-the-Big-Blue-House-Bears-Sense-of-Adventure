// Run a desktop artifact in an isolated profile, visit Tutter's maze and move.
import {spawn} from 'node:child_process';
import assert from 'node:assert/strict';
import {mkdtempSync, mkdirSync, readFileSync} from 'node:fs';
import {resolve} from 'node:path';
import {setTimeout as wait} from 'node:timers/promises';
import {chromium} from 'playwright';

if (!process.argv[2]) throw Error('Supply an AppImage or extracted AppRun path.');
mkdirSync('work/native', {recursive:true});
const profile = mkdtempSync(resolve('work/native/check-'));
const app = spawn(resolve(process.argv[2]), ['--remote-debugging-port=0','--ozone-platform=x11'], {
  env: {...process.env,BEAR_SENSE_USER_DATA:profile,HOME:profile}, stdio:'inherit',
});
let browser;
try {
  let port;
  for (let i=0;i<200 && !port;i++) {
    if (app.exitCode!==null || app.signalCode) throw Error('Exited before loading the game.');
    // Chrome creates this file before writing both lines. Even a successful
    // read may return no bytes or a partial port on a busy machine.
    try {
      const first=/^([1-9]\d{0,4})\r?\n/.exec(readFileSync(profile + '/DevToolsActivePort','utf8'));
      if (first && Number(first[1])<=65535) port=Number(first[1]);
    } catch (error) {
      if (error.code!=='ENOENT') throw error;
    }
    if (!port) await wait(100);
  }
  assert.ok(port, 'Missing local debugging port');
  // Wait for the Electron window before attaching to a newly published port.
  await wait(3200);
  browser = await chromium.connectOverCDP('http://127.0.0.1:'+port);
  const context = browser.contexts()[0];
  const page = context.pages()[0] || await context.waitForEvent('page', {timeout:15000});
  const errors = [];
  page.on('pageerror', e => { errors.push(String(e)); console.error(e); });
  page.on('console', e => { if (e.type()==='error') console.error(e.text()); });
  if(await page.evaluate(()=>window.bear?.state.choosing)) await page.locator('#lang-en').click();
  await page.waitForFunction(()=>window.bear?.state.ready||window.__crash,null,{timeout:30000});
  assert.equal(await page.evaluate(()=>crossOriginIsolated && !window.__crash), true);
  assert.equal(await page.evaluate(async () => {
    const reply = await fetch('./game/cd.sar',{headers:{Range:'bytes=131072-131087'}});
    return reply.status===206 && (await reply.arrayBuffer()).byteLength===16;
  }),true);
  const click = async (x,y) => {
    const at = await page.evaluate(([x,y])=>{
      const s=bear.stage;
      return [s.x+(x+.5)*s.w/640,s.y+(y+.5)*s.h/480];
    },[x,y]);
    await page.mouse.move(...at);
    await wait(120);
    await page.mouse.click(...at,{delay:50});
  };
  async function settle(scene='',quiet=750) {
    let last=0,start=Date.now(),clean=0,s;
    while(Date.now()-start<30000) {
      s=await page.evaluate(()=>({time:performance.now(),scene:bear.state.scene,pulse:bear.state.pulse,
        token:bear.state.token,crash:window.__crash,frames:bear.metrics.frames}));
      assert.ok(!s.crash,JSON.stringify(s.crash));
      if(s.token && s.token!==last) {
        last=s.token; clean=0;
        await page.keyboard.press('e');
      }else if(!s.token && (!scene||scene===s.scene)) {
        if(!clean)clean=s.time;
        if(s.time-clean>=quiet) {
          console.log(s.scene,s.frames);
          return s;
        }
      }else clean=0;
      await wait(60);
    }
    throw Error('Timed out waiting for '+scene+' '+JSON.stringify(s));
  }
  // Observe the actual Web Audio output in parallel with its existing connection.
  // Never capture microphone, desktop sound, or audio from another program.
  await page.evaluate(()=>{
    window.__outputPeak=0;
    const native=AudioNode.prototype.connect;
    AudioNode.prototype.connect=function(destination,...args){
      const result=native.call(this,destination,...args);
      if(destination===this.context.destination){
        const meter=this.context.createAnalyser();
        native.call(this,meter);
        const pcm=new Float32Array(meter.fftSize);
        setInterval(()=>{
          meter.getFloatTimeDomainData(pcm);
          let p=0;
          for(const v of pcm)p=Math.max(p,Math.abs(v));
          window.__outputPeak=Math.max(window.__outputPeak,p);
        },50);
      }
      return result;
    };
  });
  // Check the rendered artwork and the actual hit target. This also
  // supports earlier packages that predate the painted class.
  let play;
  for (let i=0; i<150; i++) {
    play=await page.evaluate(()=>{
      const button=document.getElementById('play');
      const rect=button.getBoundingClientRect();
      const x=rect.left+rect.width/2,y=rect.top+rect.height/2;
      return {x,y,target:document.elementFromPoint(x,y)?.id,
        painted:getComputedStyle(button).backgroundImage.startsWith('url('),
        visible:!document.hidden, enabled:!button.disabled};
    });
    if (play.visible&&play.enabled&&play.painted&&play.target==='play') break;
    await wait(100);
  }
  console.log('Launcher',play);
  assert.ok(play.visible&&play.enabled&&play.painted);
  assert.equal(play.target,'play');
  await page.mouse.click(play.x,play.y,{delay:75});
  await page.waitForFunction(()=>bear.state.running||window.__crash);
  await settle('SignInScreen');
  await page.keyboard.type('Test',{delay:80});
  await page.keyboard.press('Enter');
  await settle('SignInScreen');
  await click(93,348);await wait(400);await click(425,343);await wait(400);await click(582,240);
  await wait(850);
  for(let i=0;i<8;i++){
    const s=await settle('',1100);
    if(s.scene==='EntryHallScreen')break;
    if(s.scene==='SignInScreen')await page.keyboard.press('Enter');
    else await click(321,356);
  }
  await settle('EntryHallScreen',420);
  await click(127,171); await settle('KitchenScreen');
  await click(538,390); await settle('MazeMasterScreen');
  await click(257,386); const maze=await settle('MouseMazeScreen');
  await click(375,423); await wait(1400); await click(568,173);
  await wait(1800);
  const moved=await settle('MouseMazeScreen');
  assert.ok(moved.frames>maze.frames);
  assert.deepEqual(errors,[]);
  const check=await page.evaluate(()=>({origin:location.origin,saves:bear.files().length,
    audio:bear.audio(),peak:window.__outputPeak}));
  assert.ok(check.saves>0 && check.audio.submits>0 && check.audio.time>0);
  assert.equal(check.audio.context,'running');
  assert.ok(check.peak>0.001 && !check.audio.muted, 'No sound at the game output');
  console.log('PASS',check);
}finally{
  await browser?.close();
  app.kill();
}
