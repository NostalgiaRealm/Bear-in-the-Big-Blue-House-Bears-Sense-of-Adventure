// BEAR 00495ce0 probes a default/local PRINTER_INFO_5A in a 60-byte buffer.
// GDI creates the print DC, draws the original rotated DIB and runs the abort
// callback. Keep this destination local to the browser's page preview.
export function installPrinter(host) {
  const {m} = host;
  const device = 'Bear Print Preview', port = 'LOCAL:';
  const size = 20 + device.length + 1 + port.length + 1;
  m.api('WINSPOOL.DRV!EnumPrintersA', 7, (flags, name, level, buffer, length, needed, returned) => {
    const fail = code => { host.lastError = code; return 0; };
    if (!needed || !returned) return fail(87);
    m.u32[returned >>> 2] = 0;
    m.u32[needed >>> 2] = 0;
    if (level !== 5) return fail(124);
    if (!host.canPrint() || name || !(flags & 3)) return 1;
    m.u32[needed >>> 2] = size;
    if (!buffer || length < size) return fail(122);
    const devicePtr = buffer + 20, portPtr = devicePtr + device.length + 1;
    m.u32.set([devicePtr, portPtr, 0x40, 0, 0], buffer >>> 2);
    m.writeCStr(devicePtr, device);
    m.writeCStr(portPtr, port);
    m.u32[returned >>> 2] = 1;
    return 1;
  });

  // Keep the DC reusable for StartPage. Hand off a separate, transferable
  // top-down RGBA buffer, with red and blue reversed from GDI's BGRX.
  const forward = host.printPage;
  host.printPage = (surface, title, index) => {
    const {w, h, data: src, stride, topDown} = surface;
    const data = new Uint8ClampedArray(w * h * 4);
    for (let y = 0, dst = 0; y < h; y++) {
      let p = (topDown ? y : h - 1 - y) * stride;
      for (let x = 0; x < w; x++, p += 4, dst += 4) {
        data[dst] = src[p + 2];
        data[dst + 1] = src[p + 1];
        data[dst + 2] = src[p];
        data[dst + 3] = 255;
      }
    }
    forward({w, h, data}, title, index);
  };
}
