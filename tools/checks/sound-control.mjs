// Device promise sequencing, using a deliberately slow simulated AudioContext.
// Replay real PCM and real browser input separately with sound-web.mjs.
import assert from 'node:assert/strict';
import {createSoundSink} from '../../source/web/sound.js';
const calls=[];
let outstanding=0;
class MockContext {
  state='running';
  createGain(){return {gain:{value:0},connect(){}};}
  change(state){
    assert.equal(outstanding,0);
    calls.push(state);
    outstanding++;
    return new Promise(resolve=>setImmediate(()=>{
      outstanding--;
      if(this.state!=='closed')this.state=state;
      this.onstatechange?.();
      resolve();
    }));
  }
  suspend(){return this.change('suspended');}
  resume(){return this.change('running');}
  close(){this.state='closed';}
}
globalThis.AudioContext=MockContext;
const sink=createSoundSink();
const hold=()=>sink.receive({op:'hold'}),unhold=()=>sink.receive({op:'unhold'});
await sink.resume();
hold();await unhold();
assert.equal(sink.stats().context,'running');
hold();hold();await unhold();
assert.equal(sink.stats().context,'suspended');
await sink.pause();
await unhold();
assert.equal(sink.stats().paused,true);
assert.equal(sink.stats().context,'suspended');
sink.resume();
hold();
await sink.pause();
assert.equal(sink.stats().context,'suspended');
await sink.resume();
assert.equal(sink.stats().context,'suspended');
await unhold();
assert.equal(sink.stats().context,'running');
assert.deepEqual(calls,['suspended','running','suspended','running','suspended','running']);
assert.equal(sink.stats().held,0);
assert.equal(sink.stats().stateErrors,0);
const closing=hold();
await sink.close();
await closing;
assert.equal(sink.stats().context,'none');
console.log('Audio loading holds, overlap, UI pauses and close passed');
