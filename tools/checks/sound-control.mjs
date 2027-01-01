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
await sink.resume();
sink.pause();await sink.resume();
assert.equal(sink.stats().context,'running');
// Only the last of several requests counts while the device is changing.
sink.pause();sink.resume();await sink.pause();
assert.equal(sink.stats().context,'suspended');
assert.equal(sink.stats().paused,true);
await sink.resume();
assert.equal(sink.stats().context,'running');
assert.deepEqual(calls,['suspended','running','suspended','running']);
assert.equal(sink.stats().stateErrors,0);
const closing=sink.pause();
await sink.close();
await closing;
assert.equal(sink.stats().context,'none');
console.log('Audio pauses, overlap and close passed');
