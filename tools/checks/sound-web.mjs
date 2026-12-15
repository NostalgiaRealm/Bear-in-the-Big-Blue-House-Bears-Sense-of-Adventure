// Startup and skip checks on the live Chrome Web Audio path. Use a fresh
// browser context for each run. A synthetic standard gamepad supplies button 2.
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {chromium} from 'playwright';
const url=process.env.URL||'http://127.0.0.1:19229/';
const dir='evidence/sound/';
fs.mkdirSync(dir,{recursive:true});
if(process.platform==='linux'){
  // Keep Chrome and Playwright's temporary data in this project. The ordinary
  // absolute path exceeds the Linux socket path limit for Chrome profiles.
  const path='/proc/'+process.pid+'/cwd/work/sound-check';
  fs.mkdirSync(path+'/temp',{recursive:true});fs.mkdirSync(path+'/home',{recursive:true});
  if(!process.env.TMPDIR?.startsWith('/proc/'))process.env.TMPDIR=path+'/temp';
  process.env.HOME=path+'/home';
}
const browser=await chromium.launch({executablePath:process.env.CHROME||'/usr/bin/google-chrome',headless:true});
const result={browser:browser.version(),runs:[]};
try{
  for(const kind of ['natural','key','tap','gamepad','holdTouch','typing']){
    const touch=kind==='tap'||kind==='holdTouch', keyboard=kind==='key'||kind==='typing';
    const page=await browser.newPage({viewport:{width:960,height:600},hasTouch:touch});
    const client=kind==='holdTouch'&&await page.context().newCDPSession(page);
    const errors=[];
    page.on('pageerror',e=>errors.push(String(e)));
    page.on('console',s=>{if(s.type()==='error')console.error(s.text());});
    if(kind==='gamepad')await page.addInitScript(()=>{
      window.testButton=false;
      Object.defineProperty(navigator,'getGamepads',{value:()=>[{connected:true,mapping:'standard',
        buttons:Array.from({length:17},(_,i)=>({pressed:i===2&&window.testButton,value:i===2&&window.testButton?1:0}))}]});
    });
    await page.goto(url);
    await page.locator('#play').click();
    const actions=[];
    const state=()=>page.evaluate(()=>({scene:bear.state.scene,cut:bear.state.cutscene,audio:bear.audio(),ds:bear.state.directSound,crash:window.__crash,now:performance.now()}));
    const scenes=['KAMovieScreen','HIMovieScreen','SignInScreen'];
    for(const scene of scenes){
      await page.waitForFunction(name=>window.__crash||bear.state.scene===name&&bear.state.cutscene?.skippable,scene,{timeout:35000});
      await page.waitForTimeout(500);
      const before=await state();
      if(before.crash)throw Error(before.crash.message);
      if(kind==='typing'&&scene==='SignInScreen'){
        await page.keyboard.type('Test',{delay:100});
      }else if(kind!=='natural'){
        if(keyboard)await page.keyboard.down('e');
        if(kind==='tap')await page.touchscreen.tap(480,300);
        if(client)await client.send('Input.dispatchTouchEvent',{type:'touchStart',touchPoints:[{x:480,y:300}]});
        if(kind==='gamepad')await page.evaluate(()=>window.testButton=true);
        await page.waitForTimeout(390);
        if(keyboard)await page.keyboard.down('e'); // Auto-repeat while next scene is armed.
        await page.waitForTimeout(80);
        if(keyboard)await page.keyboard.up('e');
        if(kind==='gamepad')await page.evaluate(()=>window.testButton=false);
        if(client)await client.send('Input.dispatchTouchEvent',{type:'touchEnd',touchPoints:[]});
        if(touch)await page.locator('#screen').dispatchEvent('click',{clientX:480,clientY:300});
        await page.waitForTimeout(70);
      }
      actions.push({before,after:await state()});
    }
    await page.waitForTimeout(kind==='natural'?11500:900);
    const final=await state();
    const details=await page.evaluate(()=>({events:bear.state.events,skips:bear.state.skips}));
    const k=kind==='natural'?0:kind==='typing'?2:3;
    const sceneEvents=details.events.filter(x=>x.t==='scene').map(x=>x.scene);
    const cuts=details.events.filter(x=>x.t==='cutscene');
    const stops=cuts.filter(x=>!x.token);
    const delayMs=details.skips.map((s,i)=>stops[i]?.at-s.at);
    const results=details.events.filter(x=>x.t==='skipResult');
    const completionMs=details.skips.map((s,i)=>results[i]?.at-s.at);
    const run={kind,actions,final,...details,delayMs,completionMs,errors};
    result.runs.push(run);
    const save=()=>fs.writeFileSync(dir+'chrome.json',JSON.stringify(result,null,2)+'\n');
    save();
    console.log(kind,final.audio.underruns,final.ds.late,details.skips.length,delayMs);
    assert.ok(!final.crash&&errors.length===0);
    assert.equal(final.scene,'SignInScreen');
    assert.deepEqual(sceneEvents,scenes);
    assert.deepEqual(cuts.filter(c=>c.token).map(c=>c.scene.kind),['movie1','movie2','speech']);
    assert.equal(stops.length,kind==='typing'?2:3);
    assert.deepEqual(details.skips.map(x=>x.token),[1,2,3].slice(0,k));
    assert.deepEqual(details.skips.map(x=>x.source),Array(k).fill(touch?2:keyboard?1:3));
    assert.ok(delayMs.every(x=>x>=0&&x<300));
    assert.equal(results.length,k);
    assert.deepEqual(results.map(x=>x.result.source),Array(k).fill(touch?'tap':keyboard?'key':'gamepad'));
    assert.deepEqual(results.map(x=>x.result.item.replace(/^speech[0-9]+$/,'speech')),['movie1','movie2','speech'].slice(0,k));
    assert.ok(completionMs.every(x=>x>=0&&x<300));
    assert.equal(final.audio.context,'running');
    assert.equal(final.audio.held,0);
    assert.equal(final.audio.paused,false);
    assert.equal(final.audio.stateErrors,0);
    assert.ok(final.audio.samplePeak>0);
    if(kind==='typing')assert.equal(final.cut?.kind,'speech');
    else assert.ok(!final.cut);
    if(kind==='natural')assert.equal(final.audio.active,0);
    else {
      assert.ok(final.ds.active.some(z=>z.resource===1000233));
      assert.equal(final.ds.active.some(z=>z.resource===3100001),kind==='typing');
    }
    if(touch){
      await page.locator('#keyboard').tap();
      await page.keyboard.insertText('Test');
    }else if(kind!=='typing')await page.keyboard.type('Test',{delay:100});
    await page.waitForTimeout(600);
    // Compare the rendered guest name with the natural run. The rectangle
    // excludes the blinking caret and is in this test's viewport coordinates.
    run.nameHash=await page.evaluate(async()=>{
      const b=document.getElementById('screen').getContext('2d').getImageData(160,155,105,35).data;
      const hash=await crypto.subtle.digest('SHA-256',b);
      return Array.from(new Uint8Array(hash),x=>x.toString(16).padStart(2,'0')).join('');
    });
    run.afterTyping=await page.evaluate(()=>({skips:bear.state.skips.length,dropped:bear.metrics.dropped}));
    save();
    await page.screenshot({path:dir+kind+'-name.png'});
    assert.equal(run.nameHash,result.runs[0].nameHash);
    assert.equal(run.afterTyping.skips,k);
    assert.equal(run.afterTyping.dropped,0);
    await page.close();
  }
}finally{
  await browser.close();
}
