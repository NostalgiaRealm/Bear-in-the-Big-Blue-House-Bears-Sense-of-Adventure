// Use the standalone HTTPS host with TRACE enabled. Read its private local log.
// URL=https://127.0.0.1:8443/ TRACE_PATH=work/wire.jsonl TEST_CERT=work/cert.pem node tools/checks/language-switch.mjs
import {chromium} from 'playwright';
import fs from 'node:fs';
import {X509Certificate, createHash} from 'node:crypto';
import assert from 'node:assert/strict';
import path from 'node:path';
const site = new URL(process.env.URL);
assert(['127.0.0.1','localhost','[::1]'].includes(site.hostname));
const log = process.env.TRACE_PATH || path.join(process.env.HOST_RUN,'wire.jsonl');
fs.mkdirSync('work/checks',{recursive:true});
const dir = fs.mkdtempSync('work/checks/lang-');
console.log(dir);
const root = '/proc/'+process.pid+'/cwd/'+dir;
for (const k of ['HOME','TMPDIR','XDG_CONFIG_HOME','XDG_CACHE_HOME']) {
  fs.mkdirSync(root+'/'+k);
  process.env[k]=root+'/'+k;
}
const cert=new X509Certificate(fs.readFileSync(process.env.TEST_CERT||path.join(process.env.HOST_RUN,'cert.pem')));
const key=cert.publicKey.export({type:'spki',format:'der'});
const pin=createHash('sha256').update(key).digest('base64');
const contexts=[];
const report = {switches:[], errors:[]};
async function fresh(){
  const context=await chromium.launchPersistentContext(root+'/profile'+contexts.length,{
    executablePath:process.env.CHROME || '/usr/bin/google-chrome',headless:true,
    args:['--disable-gpu','--disable-background-networking','--ignore-certificate-errors-spki-list='+pin]});
  contexts.push(context);
  const p=context.pages()[0]||await context.newPage();
  report.browser=await p.evaluate(()=>navigator.userAgent);
  p.on('pageerror',e=>report.errors.push(String(e)));
  return p;
}
async function ready(page,language){
  await page.waitForFunction(lang=>window.__crash||
    (document.documentElement.lang===lang && window.bear?.state.ready && document.querySelector('#play.painted')),language);
  assert(!await page.evaluate(()=>window.__crash));
  // Worker shutdown can finish after the next small program loads from disk.
  const old=page.workers().filter(w=>w!==page.workers().at(-1));
  if(old.length) await Promise.all(old.map(w=>w.waitForEvent('close',{timeout:5000})));
  assert.equal(page.workers().length,1);
}
try {
  const page=await fresh();
  let start=fs.statSync(log).size;
  for(const lang of ['en','fr','en','fr']){
    if(!report.switches.length){
      await page.goto(site.href);
      await page.locator('#play.painted').waitFor();
      const pre=fs.readFileSync(log).subarray(start).toString().trim().split('\n').filter(Boolean).map(s=>JSON.parse(s));
      assert.equal(page.workers().length,0);
      assert(pre.every(r=>!r.url.includes('/game/')||/\/game\/(main.js|menu.bin)$/.test(r.url)), 'Fetched game before choice');
      report.beforeSelection={requests:pre.length,bytes:pre.reduce((n,r)=>n+r.bytes,0)};
      await page.locator('#lang-en').click();
    }
    else await page.locator('#lang-'+lang).check();
    await ready(page,lang);
    const trace=fs.readFileSync(log).subarray(start);
    start+=trace.length;
    const rows=trace.toString().trim().split('\n').filter(Boolean).map(s=>JSON.parse(s));
    assert(rows.every(r=>[200,304].includes(r.status)&&r.bytes!==null));
    for (const r of rows) {
      const file=r.url.substring(site.pathname.length).split('?')[0];
      if(file.startsWith('game/') && file!=='game/main.js')assert.equal(file.startsWith('game/fr/'),lang==='fr',file);
    }
    const bytes=rows.reduce((n,r)=>n+r.bytes,0);
    const reused=rows.filter(r=>r.status===304).length;
    if(report.switches.length>=2)assert.equal(bytes,0);
    else assert(bytes>0);
    report.switches.push({lang,requests:rows.length,bytes,reused});
  }
  await page.reload();
  await ready(page,'fr');
  await page.context().close();

  // Separate disposable context, deliberately disabling cache here only.
  const second=await fresh();
  let denied=0, firstFrench=0;
  await second.route('**/game/**',async route=>{
    const url=new URL(route.request().url());
    if(!denied && url.pathname.endsWith('/game/worker.js')){
      denied=Date.now();
      return route.fulfill({status:429,headers:{'Retry-After':'3'},body:'Busy'});
    }
    if(!firstFrench && url.pathname.includes('/game/fr/')) firstFrench=Date.now();
    return route.continue();
  });
  await second.goto(site.href);
  await second.locator('#lang-en').click();
  await second.locator('#network').waitFor({state:'visible'});
  await second.locator('#lang-fr').check();
  await second.waitForFunction(()=>document.querySelector('#network-status').textContent.includes('En attente'));
  await ready(second,'fr');
  report.switchDelayMs=firstFrench-denied;
  assert(denied && report.switchDelayMs>=3000,'Switched language before Retry-After');
  await second.locator('#network').waitFor({state:'hidden'});
  assert.deepEqual(report.errors,[]);
  report.pass=true;
  console.log(JSON.stringify(report));
} finally {
  fs.writeFileSync(dir+'/report.json',JSON.stringify(report,null,2)+'\n');
  for (const context of contexts)await context.close();
}
