// Two independently earned versions of one disposable guest. Use a fresh
// Chrome context and a loopback server. Never read or edit a personal profile.
import {chromium} from 'playwright';
import {completeGuest} from '../../source/web/guests.js';
import {mkdtempSync, mkdirSync, readFileSync, readdirSync} from 'node:fs';
import {spawnSync} from 'node:child_process';
import assert from 'node:assert/strict';

const url=new URL(process.env.URL||'http://127.0.0.1:18933/');
assert.ok(['127.0.0.1','localhost','[::1]'].includes(url.hostname));
mkdirSync('work/parity',{recursive:true});
const dir=mkdtempSync('work/parity/storage-');
const {GUEST,ANSWER,LOG,HOLD,...env}=process.env;
const saves=['login','login 127,171 2100 283,357 2400 m314,479 1100 313,427 1500 344,276 1900 =EntryHallScreen'].map((route,i)=>{
  const out=dir+'/'+i;
  const test=spawnSync(process.execPath,['tools/parity/player.mjs',out],{env,input:route+'\n',encoding:'utf8'});
  assert.equal(test.status,0,test.stderr);
  return readFileSync(out+'/Andy.sav','base64');
});
assert.notEqual(saves[0],saves[1]);
for(const raw of saves){
  const guest=Buffer.from(raw,'base64');
  assert.ok(completeGuest(guest));
  assert.equal(completeGuest(guest.subarray(0,0xd20)),false);
  guest.writeUInt32LE(0xffffffff,0xd1e);
  assert.equal(completeGuest(guest),false);
}
// The guest name is a variable-length field. Verify different lengths
// against the native writer and reader, including a long typed name.
const names=[];
for (const name of ['A','Alexandra']){
  const out=dir+'/name-'+name;
  const run=input=>spawnSync(process.execPath,['tools/parity/player.mjs',out],{env,input,encoding:'utf8'});
  const test=run('key='+name+' enter 350 93,348 425,343 582,240 2200 =EntryHallScreen\n');
  assert.equal(test.status,0,test.stdout+test.stderr);
  const files=readdirSync(out).filter(path=>/\.sav$/i.test(path));
  assert.equal(files.length,1);
  const guest=out+'/'+files[0];
  assert.ok(completeGuest(readFileSync(guest)));
  const reload=spawnSync(process.execPath,['tools/parity/player.mjs',out+'/return'],{
    env:{...env,GUEST:guest},input:'105,182 1200 584,240 3200 =EntryHallScreen\n',encoding:'utf8',
  });
  assert.equal(reload.status,0,reload.stdout+reload.stderr);
  names.push(files[0]);
}
const profile=process.platform==='linux'?'/proc/'+process.pid+'/cwd/'+dir:dir;
for(const kind of ['home','tmp'])mkdirSync(profile+'/'+kind);
process.env.HOME=profile+'/home';
process.env.TMPDIR=profile+'/tmp';
const browser=await chromium.launch({executablePath:process.env.CHROME||'/usr/bin/google-chrome'});
const context=await browser.newContext({viewport:{width:960,height:720}});
const page=await context.newPage();
const output={dir,names,chrome:browser.version()};
const prefix='bear.sense.1999.save.C:\\KA\\BEAR\\';
const key=prefix+'Andy.sav',bad=prefix+'Bad.sav';
const set=(target,k,v)=>target.evaluate(([k,v])=>localStorage.setItem(k,v),[k,v]);
const get=k=>page.evaluate(k=>localStorage.getItem(k),k);
async function boot(){
  await page.reload();
  if(await page.evaluate(()=>window.bear?.state.choosing)) await page.locator('#lang-en').click();
  await page.waitForFunction(()=>window.bear?.state.ready||window.__crash);
  return page.evaluate(()=>window.__crash?.message||'ready');
}
async function removeGuest(){
  await page.waitForFunction(()=>!document.hidden&&document.hasFocus());
  await page.waitForTimeout(300);
  await page.keyboard.down('Control');
  await page.waitForTimeout(120);
  await page.keyboard.press('Delete',{delay:160});
  await page.waitForTimeout(160);
  await page.keyboard.up('Control');
}
async function choose(){
  await page.locator('#play').click();
  await page.waitForFunction(()=>bear.state.running);
  for(let i=0;i<80;i++){
    const {scene,token}=await page.evaluate(()=>({scene:bear.state.scene,token:bear.state.token}));
    if(token)await page.keyboard.press('Escape',{delay:66});
    else if(scene==='SignInScreen')break;
    await page.waitForTimeout(140);
  }
  await page.waitForTimeout(650);
  const s=await page.evaluate(()=>bear.stage);
  await page.mouse.click(s.x+s.w*105/640,s.y+s.h*183/480,{delay:90});
  await page.waitForTimeout(900);
  assert.equal(await page.evaluate(()=>bear.state.scene),'SignInScreen');
}
try{
  await page.goto(url.href);
  await set(page,key,saves[0]);
  await set(page,bad,'#invalid');
  output.damaged=await boot();
  output.intact=await get(bad)==='#invalid'&&await get(key)===saves[0];
  const truncated=saves[0].slice(0,200);
  await set(page,bad,truncated);
  output.truncated=await boot();
  assert.equal(output.truncated,'ready');
  assert.equal(await get(bad),truncated);
  await page.evaluate(b=>localStorage.removeItem(b),bad);
  await set(page,'bear.sense.1999.settings','{}');
  output.invalidSettings=await boot();
  await page.evaluate(()=>localStorage.removeItem('bear.sense.1999.settings'));
  assert.equal(await boot(),'ready');
  await choose();
  const writer=await context.newPage();
  await writer.goto(url.href);
  await set(writer,key,saves[1]);
  await writer.close();
  await page.bringToFront();
  await removeGuest();
  await page.waitForTimeout(900);
  output.preserved=await get(key)===saves[1];
  output.warning=await page.locator('#hint').textContent();
  if(output.preserved){
    assert.equal(await boot(),'ready');
    await choose();
    await removeGuest();
    await page.waitForTimeout(900);
    output.currentDelete=await get(key)===null;
  }
  assert.equal(output.damaged,'ready');
  assert.equal(output.intact,true);
  assert.equal(output.invalidSettings,'ready');
  assert.equal(output.preserved,true);
  assert.match(output.warning,/reload/i);
  assert.equal(output.currentDelete,true);
  output.passed=true;
}finally{
  await browser.close();
  console.log(JSON.stringify(output,null,2));
}
