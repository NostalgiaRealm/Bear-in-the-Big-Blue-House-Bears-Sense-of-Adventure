// Run progression.mjs first, then pass the output directory from its summary.
// Saves come from normal play. Only the copy in the new run can be changed.
import assert from 'node:assert/strict';
import {spawnSync} from 'node:child_process';
import fs from 'node:fs';
const prior = process.argv[2];
assert(/^work\/parity\/progression-\w+$/.test(prior));
const read = p => JSON.parse(fs.readFileSync(p+'/result.json'));
const completed = read(prior);
assert.equal(completed.exit,0);
const out = fs.mkdtempSync('work/parity/smoke-');
const {GUEST,ANSWER,LOG,HOLD,...env} = process.env;
console.log(out);
function run(name, scene, input, guest=false) {
  const dir=out+'/'+name;
  const p=spawnSync(process.execPath,['tools/parity/player.mjs',dir],{
    env:guest?{...env,GUEST:prior+'/Andy.sav'}:env, encoding:'utf8', input:input+' quit\n'});
  assert.equal(p.status,0,p.stdout.slice(-600)+p.stderr);
  const r=read(dir);
  assert.deepEqual(r.alerts,[]);
  assert.equal(completed.wasm,r.wasm);
  const shots=r.shots.filter(s=>s.scene===scene);
  const frames=new Set(shots.map(s=>s.pixel)).size;
  const sounds=r.audio.filter(a=>a.scene===scene && a.type.endsWith('play')).length;
  console.log(name,frames,'distinct frames,',sounds,'sound starts');
  assert(frames>=2 && sounds>0);
  return r;
}
run('drawers','KiConcentrationScreen','login 127,171 99,381 1500 =KiConcentrationScreen @start 84,182 1800 @first 241,182 3500 @second');
run('stories','TouchingStoriesScreen','login 510,134 2100 554,199 2200 =TouchingStoriesScreen @intro 110,141 4100 @one 318,120 4100 @two 551,122 4100 @three 325,235 3400 @again 29,24 2800 =LivingRoomScreen');
const covers=['133,277','227,255','320,240','413,255','507,277'];
const books=run('books','StoryBookScreen','105,182 1200 584,240 3200 =EntryHallScreen '+
  covers.map((spot,i)=>'m327,479 1100 130,427 1500 '+spot+' 2300 =StoryBookScreen @cover'+i+
    ' 532,408 1900 @page'+i+' 558,55 900 36,32 2300 =EntryHallScreen').join(' '),true);
assert.equal(new Set(books.shots.filter(s=>s.label.startsWith('cover')).map(s=>s.pixel)).size,5);
assert.equal(books.print.length,5);
