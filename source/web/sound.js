// Device protocol from Maisy's Playhouse (1999), 585ce02a, source/web/main.js.
// Each DirectSound secondary buffer has its own queue and may stop independently.
export function createSoundSink() {
  let context, master, muted = false, gain = 1;
  let paused = false, holds = 0, pending;
  const devices = new Map();
  const totals = { holds: 0, stateErrors: 0, submits: 0, seconds: 0, resets: 0, underruns: 0, maxUnderrunMs: 0, peakSources: 0, peakBytes: 0, samplePeak: 0 };
  let active = 0, bytes = 0;

  function setGain() {
    if (master) master.gain.value = muted ? 0 : gain;
  }
  // A blocking archive read can finish after the tab loses focus. Keep
  // loading holds independent of the UI pause and serialize device changes.
  // If several requests arrive while a change is pending, apply only the
  // latest requested state when that change completes.
  function sync() {
    const device = context;
    if (!device || device.state === 'closed') return;
    if (pending) return pending;
    const run = !paused && !holds;
    if (device.state === (run ? 'running' : 'suspended')) return;
    function settled(error) {
      if (device !== context || pending !== change) return;
      pending = undefined;
      if (error) totals.stateErrors++;
      if (run !== (!paused && !holds)) return sync();
    }
    const change = (run ? device.resume() : device.suspend()).then(() => settled(), settled);
    pending = change;
    return change;
  }
  function resume() {
    paused = false;
    if (!context) {
      const Context = globalThis.AudioContext || globalThis.webkitAudioContext;
      if (!Context) return;
      context = new Context({ latencyHint: 'interactive' });
      context.onstatechange = () => {
        if ((paused || holds) && context?.state === 'running') sync();
      };
      master = context.createGain();
      master.connect(context.destination);
      setGain();
    }
    return sync();
  }
  function drop(device, source, stop) {
    if (!device.live.delete(source)) return;
    source.onended = null;
    if (stop) source.stop();
    source.disconnect();
    active--;
    bytes -= source.buffer.length * source.buffer.numberOfChannels * 4;
  }
  function reset(device) {
    for (const source of device.live) drop(device, source, true);
    device.next = 0;
  }
  function receive({ op, h, fmt, pcm, delayMs = 0, l, r }) {
    const d = devices.get(h);
    if (op === 'hold' || op === 'unhold') {
      if (op === 'hold') { holds++; totals.holds++; }
      else if (holds) holds--;
      return sync();
    } else if (op === 'volume') {
      gain = (l + r) / 2;
      setGain();
    } else if (op === 'open') {
      if (d) reset(d);
      devices.set(h, { fmt, live: new Set(), next: 0 });
    } else if (d && (op === 'reset' || op === 'close')) {
      reset(d);
      if (op === 'close') devices.delete(h);
      else totals.resets++;
    } else if (d && op === 'submit' && context && context.state !== 'closed') {
      const { align, rate, channels, bits } = d.fmt;
      const n = Math.floor(pcm.byteLength / align);
      if (!n) return;
      const buffer = context.createBuffer(channels, n, rate);
      const samples = bits === 16 ? new Int16Array(pcm.buffer, pcm.byteOffset, n*channels) : pcm;
      let peak = 0;
      for (let c = 0; c < channels; c++) {
        const channel = buffer.getChannelData(c);
        if (bits === 16) {
          for (let j = 0, p = c; j < n; j++, p += channels) {
            channel[j] = samples[p] / 32768;
            peak = Math.max(peak, Math.abs(channel[j]));
          }
        } else {
          for (let j = 0, p = c; j < n; j++, p += align) {
            channel[j] = (pcm[p] - 128) / 128;
            peak = Math.max(peak, Math.abs(channel[j]));
          }
        }
      }
      const source = context.createBufferSource();
      source.buffer = buffer;
      source.connect(master);
      const now = context.currentTime;
      if (d.next && now > d.next + 0.003) {
        totals.underruns++;
        totals.maxUnderrunMs = Math.max(totals.maxUnderrunMs, (now-d.next)*1000);
      }
      // Keep successive chunks sample-contiguous. Native write lead is part of
      // d.next after the first submit and must not be added again when polling.
      const when = d.next >= now && d.next ? d.next : now + (d.next ? 0.004 : 0.008 + Math.max(0,delayMs)/1000);
      d.next = when + n / rate;
      source.onended = () => drop(d, source, false);
      source.start(when);
      d.live.add(source);
      active++;
      bytes += n * channels * 4;
      totals.peakSources = Math.max(totals.peakSources, active);
      totals.peakBytes = Math.max(totals.peakBytes, bytes);
      totals.samplePeak = Math.max(totals.samplePeak, peak);
      totals.submits++;
      totals.seconds += n / rate;
    }
  }
  return {
    resume, receive,
    pause() { paused = true; return sync(); },
    mute(value) { muted = !!value; setGain(); },
    close() {
      for (const d of devices.values()) reset(d);
      devices.clear();
      if (context) context.onstatechange = null;
      pending = undefined;
      holds = 0;
      const p = context?.close();
      context = master = null;
      return p;
    },
    stats: () => ({ ...totals, active, bytes, held: holds, paused, devices: devices.size, muted, context: context?.state || 'none', time: context?.currentTime || 0 }),
  };
}
