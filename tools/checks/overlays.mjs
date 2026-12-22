#!/usr/bin/env node
// URL=http://127.0.0.1:18933/ node tools/checks/overlays.mjs [--fr]
// Fresh profile only. The caller can also supply a disposable Chromium or
// Electron page at the cover. Adapted from sound-web.mjs and browsers.mjs.
// Only the standard controller is simulated. Never change a guest or inject
// a scene, storage entry, worker event or game state.
import assert from 'node:assert/strict';
import fs from 'node:fs';
import path from 'node:path';
import {pathToFileURL} from 'node:url';
import {chromium} from 'playwright';

const scenes=['KAMovieScreen','HIMovieScreen','SignInScreen'];
const items=['movie1','movie2','speech'];
const bindings=['key','gamepad','tap'];

export async function checkOverlays(page,{out,lang='en',desktop=false}) {
  assert(['en','fr'].includes(lang));
  fs.mkdirSync(out,{recursive:true});
  const report={lang,desktop,version:null,simulatedGamepad:true,visits:[],errors:[],passed:false};
  const save=()=>fs.writeFileSync(path.join(out,'overlays.json'),JSON.stringify(report,null,2)+'\n');
  const error=e=>report.errors.push(String(e));
  page.on('pageerror',error);
  const el=id=>page.locator('#'+id);
  const wait=ms=>page.waitForTimeout(ms);
  const key=page.keyboard;
  const touch=await page.context().newCDPSession(page);
  const gesture=async (point,ms)=>{
    await touch.send('Input.dispatchTouchEvent',{type:'touchStart',touchPoints:[point]});
    try { await wait(ms); }
    finally { await touch.send('Input.dispatchTouchEvent',{type:'touchEnd',touchPoints:[]}); }
  };
  const button=async index=>page.evaluate(index=>{
    window.probeButton=index;
    // The host reads the controller once per animation frame.
    return new Promise(resolve=>requestAnimationFrame(()=>requestAnimationFrame(()=>resolve())));
  },index);
  const press=async i=>{ await button(i); await button(-1); };
  const until=async (predicate,arg,timeout=10000)=>{
    await page.waitForFunction(predicate,arg,{timeout});
    assert.deepEqual(report.errors,[]);
    const crash=await page.evaluate(()=>window.__crash?.message);
    assert(!crash,crash);
  };
  const cover=async()=>{
    await until(lang=>window.__crash || (document.documentElement.lang===lang &&
      window.bear?.state.ready && document.querySelector('#play.painted')),lang,40000);
    assert.equal(await el('skip').isVisible(),false);
    assert.equal(await el('fps').isVisible(),false);
    await page.evaluate(()=>{
      window.probeButton=-1;
      Object.defineProperty(navigator,'getGamepads',{configurable:true,value:()=>[{
        connected:true,index:0,id:'Standard layout probe',mapping:'standard',axes:[0,0,0,0],
        buttons:Array.from({length:17},(_,i)=>({pressed:i===window.probeButton,value:+(i===window.probeButton)}))
      }]});
      window.probeReadings=[];
      const fps=document.querySelector('#fps');
      new MutationObserver(()=>probeReadings.push([performance.now(),fps.textContent]))
        .observe(fps,{subtree:true,characterData:true,childList:true});
    });
  };
  const cut=i=>until(i=>window.__crash || (bear.state.token===i+1 &&
    bear.state.cutscene?.skippable),i,30000);
  const choices=()=>page.evaluate(()=>['showSkip','showFps'].map(id=>document.getElementById(id).checked));
  const resumed=()=>until(()=>!document.querySelector('dialog[open]') &&
    !bear.audio().paused && bear.audio().context==='running');
  let visit;
  async function shot(tag) {
    const file=visit.id+'-'+tag+'.png';
    await page.screenshot({path:path.join(out,file)});
    visit.shots.push(file);
  }
  async function inspect(hidden,skip,fps,muted=false){
    const row=await page.evaluate(()=>{
      const ui=['options','settings','volume','tips','fullscreen','toolbar','keyboard','skip','fps',
        'network','hint','languages','guide','status','retry'];
      const visible=ui.filter(id=>{
        const el=document.getElementById(id),rect=el.getBoundingClientRect();
        return rect.width && rect.height && getComputedStyle(el).visibility==='visible';
      });
      const hit=ui.filter(id=>{
        const el=document.getElementById(id),rect=el.getBoundingClientRect();
        return rect.width && rect.height && el.contains(document.elementFromPoint(
          rect.left+rect.width/2,rect.top+rect.height/2));
      });
      const {x,y,w,h}=bear.stage;
      return {visible,hit,hidden:document.documentElement.classList.contains('overlays-off'),
        focused:ui.some(id=>document.getElementById(id).contains(document.activeElement)),
        original:document.elementFromPoint(x+w/2,y+h/2)?.id,scene:bear.state.scene,
        token:bear.state.token,muted:bear.audio().muted,paused:bear.audio().paused,
        viewport:[innerWidth,innerHeight],frames:bear.metrics.frames};
    });
    visit.checks.push(row);
    assert.equal(row.hidden,hidden);
    assert.equal(row.original,'screen');
    assert.equal(row.muted,muted);
    assert(!row.paused);
    assert.equal(await el('volume').getAttribute('aria-pressed'),String(muted));
    assert.equal(row.visible.includes('skip'),!hidden && skip);
    assert.equal(row.hit.includes('skip'),!hidden && skip);
    assert.equal(row.visible.includes('fps'),!hidden && fps);
    if(hidden){
      assert.deepEqual(row.visible,[]); assert.deepEqual(row.hit,[]); assert(!row.focused);
    } else assert(row.hit.includes('settings') && row.hit.includes('volume'));
  }
  async function hide(muted=false){
    const points=await page.evaluate(()=>['volume','settings','skip'].flatMap(id=>{
      const r=document.getElementById(id).getBoundingClientRect();
      return r.width ? [[r.x+r.width/2,r.y+r.height/2]] : [];
    }));
    await key.down('F9');
    await wait(140);
    await key.down('F9'); // autorepeat
    await key.up('F9');
    await resumed();
    await inspect(true,false,false,muted);
    const hits=await page.evaluate(points=>points.map(([x,y])=>document.elementFromPoint(x,y)?.id),points);
    assert(hits.every(id=>id==='screen'||id==='stage'),'An old target still intercepts input '+hits);
  }
  async function restore(mode){
    if(mode==='gamepad') await press(10);
    else if(mode==='tap'){
      const point=await page.evaluate(()=>{
        const {x,y,w,h}=bear.stage;
        const right=innerWidth-x-w,bottom=innerHeight-y-h;
        const p=right>bottom ? {x:x+w+right/2,y:y+h/2} : {x:x+w/2,y:y+h+bottom/2};
        if(bear.locate(p.x,p.y).inside || Math.max(right,bottom)<4)throw Error('Missing margin');
        return p;
      });
      await gesture(point,920);
    } else await key.press('F9');
    await until(()=>!document.documentElement.classList.contains('overlays-off'));
  }
  async function skip(i,method){
    const before=await page.evaluate(()=>[bear.state.scene,bear.state.token,bear.state.skips.length]);
    assert.deepEqual(before,[scenes[i],i+1,i]);
    if(method==='key') await key.down('e');
    if(method==='gamepad') await button(2);
    if(method==='tap'){
      const center=await page.evaluate(()=>{
        const {x,y,w,h}=bear.stage;
        return {x:x+w*.5,y:y+h*.5};
      });
      await gesture(center,70); // Chromium generates any compatibility click.
    }
    if(method==='button') await el('skip').click();
    try{
      if(i<2) await cut(i+1);
      else await until(()=>bear.state.events.filter(e=>e.t==='skipResult').length>=3 && !bear.state.token);
      if(method==='key')await key.down('e'); // still held when the successor is armed
      await wait(120);
    } finally {
      if(method==='key') await key.up('e');
      if(method==='gamepad') await button(-1);
    }
    const result=await page.evaluate(()=>{
      const s=bear.state;
      return {requests:s.skips,finished:s.events.filter(e=>e.t==='skipResult').map(e=>e.result),
        scene:s.scene,token:s.token};
    });
    visit.actions.push({method,...result});
    assert.equal(result.requests.length,i+1);
    assert.equal(result.finished.length,i+1);
    assert.equal(result.requests.at(-1).token,i+1);
    assert.equal(result.finished.at(-1).item.replace(/^speech\d+$/,'speech'),items[i]);
    if(method!=='button')assert.equal(result.finished.at(-1).source,method);
    assert.equal(result.scene,scenes[Math.min(i+1,2)]);
    assert.equal(result.token,i===2?0:i+2);
  }

  try {
    await touch.send('Emulation.setTouchEmulationEnabled',{enabled:true,maxTouchPoints:2});
    await el('lang-'+lang).click();
    await cover();
    const other=lang==='fr'?'en':'fr';
    for(const choice of [other,lang]){
      await press(choice==='en'?14:15);
      await until(lang=>document.documentElement.lang===lang && window.bear?.state.ready &&
        document.querySelector('#play.painted'),choice,40000);
      assert(await el('lang-'+choice).isChecked());
    }
    report.version=await page.locator('meta[name=application-version]').getAttribute('content');
    let expected=[true,false];
    // The same profile spans all visits. Test each input on a movie AND
    // spoken line in each combination, including both ways of hiding Skip.
    for(const [show,hidden] of [[true,false],[true,true],[false,false],[false,true]]){
      for(const binding of bindings){
        const fps=hidden || !show;
        visit={id:[show?'on':'off',hidden?'hidden':'visible',binding].join('-'),
          shots:[],actions:[],checks:[]};
        report.visits.push(visit);
        if(report.visits.length>1){await page.reload();await cover();}
        await el('play').click();
        await cut(0);
        await resumed();
        await inspect(false,expected[0],expected[1]);
        await el('settings').click();
        await el('options').waitFor();
        visit.preferences=await choices();
        assert.deepEqual(visit.preferences,expected);
        if(binding==='key'){
          visit.labels=await el('options').innerText();
          assert(visit.labels.includes(lang==='fr'?'Afficher le bouton Passer':'Show skip button'));
          assert(visit.labels.includes(lang==='fr'?'Afficher les images par seconde':'Show FPS counter'));
          await shot('settings');
        }
        if(expected[0]!==show)await el('showSkip').click();
        if(expected[1]!==fps)await el('showFps').click();
        expected=[show,fps];
        assert.deepEqual(await choices(),expected);
        if(binding==='key')await key.press('Escape');
        else await el('done').click();
        await resumed();
        await inspect(false,show,fps);
        if(hidden){
          if(binding==='key'){
            // Leave focus inside an open settings dialog before hiding it.
            await el('volume').click();
            await el('settings').click();
            await el('options').waitFor();
          }
          await hide(binding==='key');
          if(!desktop && binding==='key'){
            await page.setViewportSize({width:430,height:760});
            await until(()=>innerWidth===430 && bear.stage.w<=430 && bear.stage.y>0);
            await inspect(true,false,false,true);
          }
        }
        if(binding==='key')await shot('first-film');
        await skip(0,binding);
        await inspect(hidden,show,fps,hidden && binding==='key');
        // A visible skip button also has to work with an ordinary click.
        await skip(1,show && !hidden ? 'button' : binding);
        await inspect(hidden,show,fps,hidden && binding==='key');
        if(binding==='key')await shot('speech');
        await skip(2,binding);
        await inspect(hidden,false,fps,hidden && binding==='key');
        if(hidden){
          await restore(binding);
          await inspect(false,false,fps,binding==='key');
          if(binding==='key'){
            await el('volume').click();
            if(!desktop){await page.setViewportSize({width:960,height:720});await until(()=>bear.stage.w>850);}
          }
        }
        assert.deepEqual(await choices(),expected);
        if(binding==='gamepad'){
          await press(9);
          await el('options').waitFor();
          await press(13);
          const target=await page.evaluate(()=>document.activeElement.id);
          assert(['showSkip','showFps'].includes(target),'D-pad focus '+target);
          await press(0);
          const toggled=expected.slice(),index=target==='showFps'?1:0;
          toggled[index]=!toggled[index];
          assert.deepEqual(await choices(),toggled);
          await press(0);assert.deepEqual(await choices(),expected);
          await press(9);await resumed();
        }
        if(fps && binding==='key'){
          await until(()=>probeReadings.filter(([,s])=>/\d/.test(s)).length>=2);
          visit.fpsUpdates=await page.evaluate(()=>probeReadings);
        }
        await resumed();
        // The worker publishes audio snapshots about once per second.
        await until(()=>bear.state.directSound?.active.some(v=>v.resource===1000233) &&
          !bear.state.directSound.active.some(v=>v.resource===3100001));
        visit.after=await page.evaluate(()=>({
          scene:bear.state.scene,scenes:bear.state.events.filter(e=>e.t==='scene').map(e=>e.scene),
          skipCount:bear.state.skips.length,dropped:bear.metrics.dropped,audio:bear.audio(),
          active:bear.state.directSound?.active.map(v=>v.resource)
        }));
        assert.deepEqual(visit.after.scenes,scenes);
        assert.equal(visit.after.skipCount,3);
        assert.equal(visit.after.dropped,0);
        assert.equal(visit.after.audio.stateErrors,0);
        assert(visit.after.audio.samplePeak>0 && !visit.after.audio.muted);
        assert(!visit.after.active?.includes(3100001),'Skipped greeting still playing');
        await inspect(false,false,fps);
        if(binding==='key')await shot('restored');
        visit.passed=true;
        save(); console.log('PASS',lang,visit.id);
      }
    }
    await key.press('F2');
    await el('options').waitFor();
    assert.deepEqual(await choices(),expected);
    await key.press('F2');
    await resumed();
    // A real name field edit, another F9 cycle, and Enter must still reach
    // the birthday prompt. Typing E must never leak an extra skip.
    await page.keyboard.type('Test',{delay:85});
    await wait(350);
    const name=()=>page.evaluate(()=>{
      const {x,y,w,h,dpr}=bear.stage;
      const frame=document.getElementById('screen').getContext('2d').getImageData(
        Math.round((x+55*w/640)*dpr),Math.round((y+115*h/480)*dpr),
        Math.round(300*w*dpr/640),Math.round(45*h*dpr/480));
      return Array.from(new Uint32Array(frame.data.buffer));
    });
    const text=await name();
    await shot('typed');
    await hide();
    await shot('typed-hidden');
    const hiddenText=await name();
    assert.equal(text.length,hiddenText.length);
    // Allow a blinking caret. The rest of the original field must survive.
    report.changedFieldPixels=text.reduce((n,p,i)=>n+(p!==hiddenText[i]),0);
    assert(report.changedFieldPixels<text.length*.03);
    await restore('key');
    await key.press('Enter');
    await until(()=>bear.state.token && bear.state.scene==='SignInScreen');
    await shot('birthday');
    assert.equal(await page.evaluate(()=>bear.state.skips.length),3);
    assert.deepEqual(report.errors,[]);
    report.passed=true;
    return report;
  }catch(e){
    report.failure=String(e.stack || e);
    await page.screenshot({path:path.join(out,'failure.png'),timeout:4000}).catch(()=>{});
    throw e;
  }finally{
    save();
    page.off('pageerror',error);
    await touch.detach().catch(()=>{});
  }
}

if(process.argv[1] && import.meta.url===pathToFileURL(process.argv[1]).href){
  const lang=process.argv.includes('--fr')?'fr':'en';
  const site=new URL(process.env.URL||'http://127.0.0.1:18933/');
  const loopback=['127.0.0.1','localhost','[::1]'].includes(site.hostname);
  assert(site.protocol==='https:' || loopback && site.protocol==='http:');
  fs.mkdirSync('work/checks',{recursive:true});
  const out=fs.mkdtempSync('work/checks/overlays-'+lang+'-');
  console.log(out);
  const root=process.platform==='linux'?'/proc/'+process.pid+'/cwd/'+out:path.resolve(out);
  for(const name of ['HOME','TMPDIR','XDG_CONFIG_HOME','XDG_CACHE_HOME']){
    process.env[name]=root+'/'+name;
    fs.mkdirSync(process.env[name]);
  }
  const browser=await chromium.launch({executablePath:process.env.CHROME||'/usr/bin/google-chrome',
    headless:true,args:['--disable-gpu','--disable-background-networking']});
  try {
    const page=await browser.newPage({viewport:{width:960,height:720},hasTouch:true,ignoreHTTPSErrors:loopback});
    await page.goto(site.href);
    await checkOverlays(page,{out,lang});
    console.log('PASS',lang,browser.version(),out);
  }finally{await browser.close();}
}
