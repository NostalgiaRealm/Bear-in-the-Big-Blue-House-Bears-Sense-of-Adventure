// Run from the project root after building the retail Wasm. Exercise printer
// discovery, an indexed DIB, and native abort callbacks without printing to OS.
import { strict as assert } from 'node:assert';
import { readFileSync as file } from 'node:fs';
import { Machine } from '../../source/host/machine.js';
import { installGdi32 } from '../../source/host/gdi32.js';
import { installPrinter } from '../../source/host/printer.js';
const m = new Machine(JSON.parse(file('public/game/bear.meta.json')));
await m.instantiate(file('public/game/bear.wasm'),file('public/game/bear.codemap.bin'));
const {u32, u8} = m;
let enabled = true, page;
const debug = [];
const host = {
  m, canPrint: () => enabled,
  printPage: (surface, title, index) => {
    assert(!page);
    page = {...surface, title, index};
  },
  screen: {width:640, height:480, pixels:new Uint8Array(640 * 480), palette:new Uint32Array(256)},
};
installGdi32(m, host);
installPrinter(host);
m.api('KERNEL32.DLL!GetProfileStringA', 5, (section, key, def, buf, size) => {
  assert.equal(m.cstr(section), 'windows');
  assert.equal(m.cstr(key), 'device');
  return m.writeCStr(buf, '', size);
});
m.api('KERNEL32.DLL!OutputDebugStringA', 1, p => { debug.push(m.cstr(p)); return 0; });
m.api('USER32.DLL!PeekMessageA', 5, () => 0);
function invoke(name, ...args) {
  const idx = m.thunkId(name);
  assert.equal(u32[(m.layout.POP_TABLE >> 2) + idx], args.length * 4, name);
  u32.set(args, 1 + (m.esp >> 2));
  return m.thunks[idx](m.esp);
}
const gdi = (name, ...args) => invoke('GDI32.DLL!' + name, ...args);
const needed = 0x3000, returned = 0x3004, info = 0x3100;
const probe = length => invoke('WINSPOOL.DRV!EnumPrintersA', 1, 0, 5, info, length, needed, returned);
assert.equal(probe(0), 0);
assert.equal(host.lastError, 122);
assert.equal(u32[returned >> 2], 0);
assert(u32[needed >> 2] <= 0x3c);
assert.equal(probe(0x3c), 1);
assert.equal(u32[returned >> 2], 1);
const device = m.cstr(u32[info >> 2]);
assert.equal(device, 'Bear Print Preview');
enabled = false;
assert.equal(m.call(0x495ce0), 0);
enabled = true;
const hdc = m.call(0x495ce0);
assert(host.gdi.get(hdc)?.printer);
const caps = gdi('GetDeviceCaps', hdc, 38);
assert(caps & 0x2000);
const title = m.call(0x401ab0), doc = 0x3200, bmi = 0x3400, bits = 0x3900;
u32.set([20, title, 0, 0, 0], doc >> 2);
u32.set([40, 2, 2, 0x80001, 0, 8, 0, 0, 256, 256, 0xFF0000, 0x0000FF], bmi >> 2);
u8.set([1,0,0,0,0,1,0,0], bits);
assert.equal(gdi('SetAbortProc', hdc, 0x496040), 1);
assert.equal(gdi('StartDocA', hdc, doc), 1);
assert.equal(gdi('StartPage', hdc), 1);
assert.equal(gdi('StretchDIBits', hdc, 0, 0, 4, 4, 0, 0, 2, 2, bits, bmi, 0, 0xcc0020), 2);
assert.equal(gdi('EndPage', hdc), 1);
assert.equal(gdi('EndDoc', hdc), 1);
assert.equal(gdi('DeleteDC', hdc), 1);
assert(!host.gdi.has(hdc));
const {w, h, data, index} = page;
assert.equal(index, 1);
assert.deepEqual([w,h], [2400,3150]);
const pixel = (x,y) => Array.from(data.subarray((y*w+x)*4, (y*w+x)*4+4));
const samples = [pixel(0,0), pixel(3,0), pixel(0,3), pixel(3,3), pixel(4,0)];
const red = [255,0,0,255], blue = [0,0,255,255];
assert.deepEqual(samples, [red, blue, blue, red, [255,255,255,255]]);
assert.equal(page.title, "Bear's Sense of Adventure");
assert.equal(debug.length, 2);
console.log(JSON.stringify({ok:true,device,caps,title:page.title,index,w,h,samples,debug}));
