// Play, Help and Back before the first worker instruction. Read live Web
// Audio after the gain node. Never connect a microphone or modify game data.
// URL=http://127.0.0.1:18933/ node tools/checks/startup-audio.mjs > report.json
import { chromium } from 'playwright';
import fs from 'node:fs';
import assert from 'node:assert/strict';
const url = new URL(process.env.URL || 'http://127.0.0.1:18933/');
assert.ok(['localhost','127.0.0.1','[::1]'].includes(url.hostname));
const home = '/proc/'+process.pid+'/cwd/work/parity/startup-audio-'+process.pid;
for(const d of ['home','tmp']) fs.mkdirSync(home+'/'+d, {recursive:true});
process.env.HOME=home+'/home';process.env.TMPDIR=home+'/tmp';
const browser=await chromium.launch({executablePath:process.env.CHROME||'/usr/bin/google-chrome',headless:true});
const result={browser:browser.version(),url:url.href,errors:[],phases:[]};
let release;
const barrier=new Promise(r=>release=r);
try{
  const page=await browser.newPage({viewport:{width:960,height:600}});
  page.on('pageerror',err=>result.errors.push(String(err)));
  await page.addInitScript(()=>{
    window.outputPeak=0;
    const gain=AudioContext.prototype.createGain;
    AudioContext.prototype.createGain=function(...args){
      const out=gain.apply(this,args),probe=this.createAnalyser();
      probe.fftSize=4096;
      out.connect(probe);
      const samples=new Float32Array(probe.fftSize);
      setInterval(()=>{
        probe.getFloatTimeDomainData(samples);
        for(const x of samples) window.outputPeak=Math.max(window.outputPeak,Math.abs(x));
      },30);
      return out;
    };
  });
  await page.route('**/game/worker.js',async route=>{
    result.workerGated=true;
    await barrier;
    await route.continue().catch(()=>{});
  });
  await page.route('**/source/web/ND*.BMP',async route=>{
    await barrier;
    await route.continue().catch(()=>{});
  });
  const phase=async name=>{
    const snapshot=await page.evaluate(()=>({running:bear.state.running,ready:bear.state.ready,scene:bear.state.scene,
      token:bear.state.token,audio:bear.audio(),peak:window.outputPeak,crash:window.__crash,version:document.querySelector('[name=application-version]')?.content}));
    result.phases.push({name,...snapshot});
    return snapshot;
  };
  await page.goto(url.href,{waitUntil:'domcontentloaded'});
  result.fallback=await page.locator('#start button').evaluateAll(buttons=>
    buttons.map(b=>getComputedStyle(b,'::before').content));
  assert.deepEqual(result.fallback,['"Play"','"Help"']);
  await page.locator('#play').click();
  await page.waitForFunction(()=>window.bear&&bear.audio().context==='running');
  await phase('play');
  await page.locator('#help').click();
  await page.waitForFunction(()=>bear.audio().context==='suspended');
  await phase('help');
  await page.locator('#guide button').click();
  await page.waitForTimeout(150);
  const closed=await phase('back');
  assert.equal(closed.ready,false);
  assert.equal(result.workerGated,true);
  release();
  await page.waitForFunction(()=>window.__crash||bear.state.scene==='KAMovieScreen'&&bear.audio().submits>0,null,{timeout:35000});
  await page.waitForFunction(()=>document.querySelectorAll('#start button.painted').length===2);
  const first=await phase('intro');
  assert.ok(!first.crash);
  await page.waitForTimeout(1800);
  const later=await phase('intro-after-1800ms');
  assert.equal(later.audio.context,'running');
  assert.equal(later.audio.paused,false);
  assert.ok(later.audio.time-first.audio.time>0.8);
  assert.ok(later.peak>0.0001);
  // A second interruption after startup still needs to pause both clocks.
  await page.locator('#tips').click();
  await page.waitForFunction(()=>bear.audio().context==='suspended');
  const held=await phase('help-during-intro');
  await page.waitForTimeout(400);
  const stopped=await phase('help-held');
  assert.equal(stopped.token,held.token);
  assert.equal(stopped.audio.time,held.audio.time);
  await page.locator('#guide button').click();
  await page.waitForFunction(()=>bear.audio().context==='running');
  await page.waitForTimeout(400);
  const resumed=await phase('intro-resumed');
  assert.ok(resumed.audio.time-stopped.audio.time>0.1);
  assert.equal(resumed.audio.paused,false);
  assert.equal(resumed.audio.stateErrors,0);
  assert.equal(resumed.audio.held,0);
  for(const scene of ['KAMovieScreen','HIMovieScreen']){
    await page.waitForFunction(s=>bear.state.scene===s&&bear.state.token!==0,scene);
    await page.keyboard.press('e');
  }
  await page.waitForFunction(()=>bear.state.scene==='SignInScreen'&&bear.state.token!==0);
  await page.waitForTimeout(300);
  const last=await phase('sign-in');
  assert.equal(last.audio.context,'running');
  assert.equal(last.audio.paused,false);
  assert.equal(last.audio.stateErrors,0);
  assert.deepEqual(result.errors,[]);
  result.passed=true;
}finally{
  release();
  await browser.close();
  console.log(JSON.stringify(result,null,2));
}
