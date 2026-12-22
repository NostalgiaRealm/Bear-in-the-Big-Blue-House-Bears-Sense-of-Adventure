// Run from the checkout root with two website directories, each beside runtime.sha256.
// node tools/checks/website-upgrade.mjs stable OLD/runtime NEW/runtime work/checks/stage-1
// stable = rehearsal, live = wait for the operator's deployment, reproduce = negative
// control with changed validators for the old tab, rotate = same test on the new worker.
// No publication, route interception, saved-state injection or cache clearing.
// Uses Sense's 1.0.3 guest and camera routes and Imagine That! f2d94a3's live-map
// and check-range-cache approach. Private profiles and NetLogs stay under work/.
import assert from 'node:assert/strict';
import fs from 'node:fs';
import path from 'node:path';
import {chromium} from 'playwright';
import {decode} from '../parity/decode-guest.mjs';
import {hash, inspect, inventory, json, site, stage} from './upgrade-server.mjs';
import {freshRead, observe} from './upgrade-network.mjs';

const [mode, first, second, output] = process.argv.slice(2);
assert(['stable','live','reproduce','rotate'].includes(mode) && first && second && output,
  'Usage: node tools/checks/website-upgrade.mjs stable|live|reproduce|rotate OLD/runtime NEW/runtime work/NEW_DIRECTORY');
const live = mode==='live', negative = mode==='reproduce', all = mode==='stable'||live;
const old = await inspect(first), next = await inspect(second);
assert.notEqual(old.version,next.version,'Expected two releases');
assert.notEqual(old.files['game/worker.js'].sha256,next.files['game/worker.js'].sha256,'Expected a changed worker');
for (const [file,info] of Object.entries(old.files)) {
  if (info.query!==undefined) assert.equal(next.files[file].sha256,info.sha256,'Existing worker needs compatible '+file);
}
const builds = [mode==='rotate'?next:old,next];
const out=path.resolve(output);
assert(out.startsWith(path.resolve('work')+path.sep));
fs.mkdirSync(path.dirname(out),{recursive:true});
assert.equal(fs.realpathSync(path.dirname(out)),path.dirname(out));
fs.mkdirSync(out,{mode:0o700});
console.log(output);
process.chdir(out);
const root=process.platform==='linux'?'/proc/'+process.pid+'/cwd':out;
for (const k of ['HOME','TMPDIR','XDG_CONFIG_HOME','XDG_CACHE_HOME','XDG_DATA_HOME']) {
  fs.mkdirSync(k,{mode:0o700});
  process.env[k]=root+'/'+k;
}
const report = {mode,site:site.href,builds:builds.map(inventory),steps:[],passed:false};
const save = () => json('summary.json',report);
const wire=[];
const server = live ? null : await stage(builds,mode,wire);
const hall='EntryHallScreen', kitchen='KitchenScreen';
const key='bear.sense.1999.save.C:\\KA\\BEAR\\Andy.sav';
const settings='bear.sense.1999.settings';

async function switchBuild() {
  report.ready=Date.now();
  save();
  if (live) {
    // Don't infer readiness from timers, repeated GETs or a command's exit code.
    // The operator verifies the switch independently and creates "switched".
    await new Promise((resolve,reject) => {
      const watcher=fs.watch('.',(_,file)=>{
        if (file!=='switched' || !fs.existsSync('switched')) return;
        watcher.close();
        resolve();
      });
      watcher.on('error',reject);
      assert(!fs.existsSync('switched'),'Premature switch signal');
      fs.writeFileSync('ready',JSON.stringify({from:old.version,to:next.version,at:report.ready})+'\n',{flag:'wx'});
      console.log('READY: returning profile closed and old tab held at the hall');
    });
  } else server.switch();
  report.switched=Date.now();
  save();
}

async function visit(profile, task, build, previous) {
  const name=profile+'-'+task;
  const step={name,profile,task,version:build.version,start:Date.now(),inputs:[],shots:[],errors:[],workers:[]};
  report.steps.push(step);
  const context=await chromium.launchPersistentContext(root+'/'+profile,{
    executablePath:process.env.CHROME || '/usr/bin/google-chrome', headless:true, viewport:{width:960,height:720},
    args:['--net-log-capture-mode=Everything','--log-net-log='+root+'/'+name+'.netlog.json','--disable-background-networking',
      '--no-proxy-server','--disable-gpu','--disable-quic',...(server?.args||[])],
  });
  const network=observe(context,step,build,live,previous);
  const page=context.pages()[0] || await context.newPage();
  page.setDefaultTimeout(75000);
  page.on('pageerror', e => step.errors.push(String(e)));
  page.on('crash', () => step.errors.push('Page crashed'));
  page.on('worker',worker=>{
    const row={url:worker.url(),at:Date.now()};
    step.workers.push(row);
    worker.on('close',()=>{row.closed=Date.now();});
  });
  const wait = ms => page.waitForTimeout(ms);
  const state = () => page.evaluate(()=>({
    scene:window.bear?.state.scene, token:window.bear?.state.token, running:window.bear?.state.running,
    frames:window.bear?.metrics.frames, audio:window.bear?.audio(), peak:window.__outputPeak,
    status:document.querySelector('#status')?.textContent, crash:window.__crash,
  }));
  async function shot(label) {
    const view=await state();
    const file=name+'-'+label+'.png';
    const sha256=hash(await page.screenshot({path:file}));
    step.shots.push({label,at:Date.now(),file,sha256,...view});
    return view;
  }
  async function storage() {
    const {keys,raw,options}=await page.evaluate(([k,s])=>({
      keys:Object.keys(localStorage).filter(key=>key.startsWith('bear.sense.1999.save.')).sort(),
      raw:localStorage.getItem(k), options:localStorage.getItem(s),
    }),[key,settings]);
    if (!raw) {
      assert.deepEqual(keys,[]);
      assert.equal(options,null);
      return null;
    }
    assert.deepEqual(keys,[key]);
    const bytes=Buffer.from(raw,'base64');
    const {missions,flags,items,profile}=decode(bytes);
    assert(options && JSON.parse(options).length);
    return {sha256:hash(bytes),bytes:bytes.length,settings:JSON.parse(options),mission:missions[4],flags,items,profile};
  }
  async function checkSave(photo) {
    const saved=await storage();
    assert.deepEqual(saved.profile,[2,1,0]);
    assert.deepEqual(saved.items,['BlueBerries1']);
    assert.equal(saved.flags[0][4],1);
    assert.deepEqual(saved.mission,photo ? {wanted:['Green','DiscoBall'],found:['CheesePic']} :
      {wanted:['Green','CheesePic','DiscoBall'],found:[]});
    if (previous) assert.deepEqual(saved.settings,previous.after.settings);
    return saved;
  }
  async function settle(scene, ms=1000, exiting=false) {
    let since=0, skipped=0;
    for (const end=Date.now()+60000;Date.now()<end;) {
      const s=await state();
      assert(!s.crash,JSON.stringify(s.crash));
      if (exiting && !s.running) return;
      if (s.token && s.token!==skipped) {
        since=0;
        skipped=s.token;
        await page.keyboard.press('Escape',{delay:80});
        step.inputs.push(['Escape',s.scene]);
      } else if (!s.token && !exiting && (!scene || scene===s.scene)) {
        since ||= Date.now();
        if (Date.now()-since>=ms) return;
      } else since=0;
      await wait(85);
    }
    throw Error('Waiting for '+scene+' '+JSON.stringify(await state()));
  }
  async function click(x,y,scene,ms) {
    const p=await page.evaluate(()=>bear.stage);
    step.inputs.push([x,y,(await state()).scene]);
    await page.mouse.move(p.x+p.w*(x+.5)/640,p.y+p.h*(y+.5)/480);
    await wait(105);
    await page.mouse.down();
    await wait(85);
    await page.mouse.up();
    await wait(180);
    await settle(scene,ms,scene==='exit');
  }
  async function toolbar(x) {
    const p=await page.evaluate(()=>bear.stage);
    await page.mouse.move(p.x+p.w/2,p.y+p.h-2);
    step.inputs.push(['toolbar']);
    await wait(1150);
    await click(x,427,'',1300);
  }
  async function backToHall() {
    await toolbar(313);
    await click(344,276,hall,1750);
  }
  async function begin() {
    // Read the actual Web Audio output in parallel with its existing connection.
    // Never capture microphone, desktop sound, or audio from another program.
    await page.addInitScript(()=>{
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
            for(const v of pcm)window.__outputPeak=Math.max(window.__outputPeak,Math.abs(v));
          },50);
        }
        return result;
      };
    });
    const response=await page.goto(site.href);
    const remote=await response.serverAddr();
    assert.equal(response.status(),200);
    assert.equal(remote.port,server?.port||443);
    assert.equal(remote.ipAddress==='127.0.0.1',!live);
    assert.equal(response.headers()['clear-site-data'],undefined);
    assert.equal(page.url(),site.href);
    if(await page.evaluate(()=>window.bear?.state.choosing)) await page.locator('#lang-en').click();
    await page.waitForFunction(()=>window.bear?.state.ready||window.__crash);
    assert(await page.evaluate(()=>crossOriginIsolated && !window.__crash));
    step.ready=Date.now();
    step.browser=await page.evaluate(()=>navigator.userAgent);
    step.document=await page.locator('meta[name=application-version]').getAttribute('content');
    assert.equal(step.document,build.version);
    step.before=await storage();
    assert.deepEqual(step.before,previous?.after||null,'State before first input');
    step.inputs.push(['Play']);
    await page.locator('#play').click();
    await settle('SignInScreen',950);
    if (previous) await click(105,182,'SignInScreen',1050);
    else {
      for (const k of [...'Andy','Enter']) {
        await page.keyboard.press(k,{delay:80});
        await wait(70);
      }
      step.inputs.push(['Andy','Enter']);
      await settle('SignInScreen',850);
      // The persisted user setting is Andy's birthday. Mute is session-only.
      await click(93,348,'SignInScreen',650);
      await click(425,343,'SignInScreen',650);
    }
    await shot('guest');
    await click(582,240,hall,1900);
    const h=await shot('hall');
    assert(h.audio.context==='running' && h.audio.submits>0 && h.peak>0 && h.frames>0);
    if (!previous) {
      for (const muted of [true,false]) {
        await page.locator('#volume').click();
        step.inputs.push(['volume',muted]);
        assert.equal((await state()).audio.muted,muted);
      }
      await click(202,317,'SightChoiceScreen',2150);
      for (let i=0;i<3;i++) await click(394,66,i===2?kitchen:'SightChoiceScreen',1950);
      await click(283,357,kitchen,2450);
      await backToHall();
    }
    step.earned=await checkSave(task==='restart');
    await network.checkpoint();
    assert.equal(step.workers.length,1);
    assert.equal(page.workers().length,1);
    assert(step.workers[0].url.startsWith(build.version==='1.0.3'?site.href+'game/worker.js':'blob:'+site.origin+'/'));
  }
  async function camera() {
    // A resumed guest must accept Tutter's invitation again. The door
    // leads to the ordinary kitchen without mission props until then.
    if (previous) await click(202,317,kitchen,3200);
    else await click(127,171,kitchen,2100);
    const before=await shot('resumed');
    step.cameraAt=Date.now();
    await page.evaluate(()=>{window.__outputPeak=0;});
    await click(555,113,'CameraScreen',1250);
    await shot('camera');
    await click(315,285,kitchen,1350);
    await click(274,402,kitchen,2300);
    await click(334,183,kitchen,2400);
    const after=await shot('photo');
    step.photoAt=Date.now();
    assert(after.peak>0 && after.audio.submits>before.audio.submits && after.audio.context==='running');
    assert(after.frames>before.frames && after.audio.stateErrors===0);
    await backToHall();
    const saved=await checkSave(true);
    assert.notEqual(saved.sha256,step.earned.sha256);
    assert.deepEqual(saved.settings,step.earned.settings);
  }
  async function exit() {
    await toolbar(43);
    await click(223,128,'QuitScreen',1680);
    await shot('luna');
    await click(84,312,'exit');
    const end=await shot('exit');
    assert.equal(end.status,'Thanks for playing!');
    assert.equal(step.workers.length,1);
    step.after=await checkSave(task!=='seed');
    assert.deepEqual(step.after.settings,step.earned.settings);
  }

  let failure;
  try {
    await begin();
    if (profile==='open' && task==='play') {
      const original=page.workers()[0];
      step.partial=network.visible.filter(r=>r.status===206 && r.url.includes('.sar')).length;
      assert(step.partial>0);
      await shot('before-switch');
      await switchBuild();
      assert.equal(page.workers()[0],original,'Old worker restarted');
      assert.equal(step.workers.length,1);
      assert.equal((await state()).scene,hall);
      assert.deepEqual(await storage(),step.earned);
      await shot('after-switch');
    }
    if (task==='play') await camera();
    await network.checkpoint();
    await exit();
  } catch (e) {
    failure=e;
    step.failure=String(e);
    await shot('failure').catch(()=>{});
  } finally {
    await context.close();
    step.closed=Date.now();
    try {
      const rows=await network.finish();
      if (negative) {
        const regression=step.full.find(r=>r['if-range'] && r['if-range']!==r.etag && r.at>=report.switched);
        assert(regression,'Old tab did not reproduce a changed-validator full download');
        assert.equal(regression.transferred,build.files[regression.file].size);
        step.reproduced=true;
      } else {
        assert.deepEqual(step.full,[],'Avoidable whole-file download');
        if (failure) throw failure;
        assert.deepEqual(step.errors,[]);
        if (task==='play') freshRead(step,rows,previous?.ranges||[]);
        if (profile==='open' && task==='play') {
          const earlier=step.validators.filter(v=>v.at<report.switched);
          const fresh=step.validators.filter(v=>v.at>=report.switched);
          step.validation=[];
          for (const file of new Set(earlier.map(v=>v.file))) {
            const before=earlier.find(v=>v.file===file);
            const after=fresh.find(v=>v.file===file);
            if (!after) continue;
            step.validation.push({file,before,after});
            assert(before.etag && before.lastModified && after.etag && after.lastModified);
            const compare=mode==='rotate' ? assert.notEqual : assert.equal;
            compare(before.etag,after.etag,file+' ETag');
            compare(before.lastModified,after.lastModified,file+' Last-Modified');
          }
          assert(step.validation.length,'No media validator comparison across switch');
        }
        if (task==='restart' || (profile==='returning' && task==='play')) {
          assert(step.revalidations || rows.some(r=>r.cacheRead),'No cache reuse');
        }
        step.passed=true;
      }
    } catch (e) {
      step.auditFailure=String(e);
      throw failure||e;
    } finally { save(); }
  }
  console.log(name,step.version,step.requests,'requests',step.transferred,'payload bytes',step.unseen?.requested||'');
  return step;
}

try {
  const returning=all ? await visit('returning','seed',old) : null;
  const held=await visit('open','play',builds[0]);
  if (negative) report.reproduced=held.reproduced;
  else {
    await visit('open','restart',next,held);
    if (all) {
      const resumed=await visit('returning','play',next,returning);
      await visit('returning','restart',next,resumed);
      const clean=await visit('clean','play',next);
      await visit('clean','restart',next,clean);
      for (const step of [held,resumed]) {
        assert.deepEqual(step.after.mission,clean.after.mission);
        assert.deepEqual(step.after.items,clean.after.items);
        assert.deepEqual(step.after.settings,clean.after.settings);
      }
    }
    report.passed=true;
  }
  console.log(negative?'REPRODUCED':'PASS',mode,output);
} finally {
  server?.close();
  if (server) json('server.json',wire);
  save();
}
