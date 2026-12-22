#!/usr/bin/env python3
"""Loopback AVD server. Adapted from Imagine That! 1.0.5 mobile-kit/server.py.
Serve a package-web.py export with the adjacent .sha256 file, never the source tree.
Example: python3 tools/checks/mobile-serve.py work/release/runtime --port 19545 --slow
"""
import argparse
import gzip
import json
from pathlib import Path
import re
import threading
import time
from http.server import BaseHTTPRequestHandler, ThreadingHTTPServer
from urllib.parse import urlsplit

parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument("runtime", type=Path)
parser.add_argument("--port", type=int, required=True)
parser.add_argument("--slow", action="store_true", help="shared 6 Mb/s + 120 ms request delay")
parser.add_argument("--identity", action="store_true")
parser.add_argument("--level", type=int, default=3, choices=range(1,10))
parser.add_argument("--no-packs", action="store_true", help="keep startup, hall, kitchen and maze raw")
parser.add_argument("--ready", type=Path, help="write the encoding inventory after binding")
parser.add_argument("--probe", type=Path, help="save compressed English responses for isolated inflate timing")
options = parser.parse_args()
root = options.runtime.resolve(strict=True)
hashes = {line[66:]: line[:64] for line in root.with_suffix('.sha256').read_text().splitlines()}
assert 'index.html' in hashes and 'game/bear.wasm' in hashes
types = {'.js':'text/javascript', '.wasm':'application/wasm', '.html':'text/html',
         '.css':'text/css', '.json':'application/json', '.bmp':'image/bmp'}
extra = {'bear.codemap.bin'}
if not options.no_packs:
    extra.update(name+'.bin' for name in ('startup', 'kitchen', 'hall', 'maze'))
cache, inventory = {}, {}
for name, digest in hashes.items():
    p = root / name
    assert (not p.is_symlink() and p.resolve().is_relative_to(root) and p.is_file()
            and re.fullmatch('[a-f0-9]{64}', digest))
    size = p.stat().st_size
    if not options.identity and (p.suffix.lower() in types or p.name in extra):
        cache[name] = gzip.compress(p.read_bytes(), compresslevel=options.level, mtime=0)
    inventory[name] = dict(sha256=digest, size=size, gzip=len(cache[name]) if name in cache else None)
if options.probe and cache:
    # Only English requests are in the loading comparison. No range data.
    options.probe.mkdir()
    for i, (name, data) in enumerate(cache.items()):
        if not name.startswith('game/fr/'):
            (options.probe / f'{i:02}.gz').write_bytes(data)

queue_lock = threading.Lock()
log_lock = threading.Lock()
available = 0
def throttle(size):
    global available
    with queue_lock:
        available = max(time.monotonic(), available) + size / 750000
        at = available
    time.sleep(max(0, at - time.monotonic()))

def now():
    return time.time_ns() // 1000000

class Handler(BaseHTTPRequestHandler):
    protocol_version = 'HTTP/1.1'
    disable_nagle_algorithm = True

    def log_message(self, *args):
        pass

    def do_GET(self):
        item = dict(start=now(), path=self.path, status=None, range=self.headers.get('Range'),
                    ifRange=self.headers.get('If-Range'), gzip=False, chunks=[], sent=0)
        try:
            self.serve(item)
        except (BrokenPipeError, ConnectionResetError):
            self.close_connection = True
            item['aborted'] = True
        finally:
            item['end'] = now()
            with log_lock:
                print(json.dumps(item, separators=(',',':')), flush=True)

    def unavailable(self, item, code, size=None):
        item['status'] = code
        self.send_response(code)
        self.send_header('Cross-Origin-Opener-Policy', 'same-origin')
        self.send_header('Cross-Origin-Embedder-Policy', 'require-corp')
        self.send_header('Cross-Origin-Resource-Policy', 'same-origin')
        self.send_header('Cache-Control', 'no-store')
        if size is not None:
            self.send_header('Content-Range', f'bytes */{size}')
        self.send_header('Content-Length', '0')
        self.end_headers()

    def serve(self, item):
        if options.slow:
            time.sleep(.120)
        name = urlsplit(self.path).path[1:] or 'index.html'
        if name not in hashes:
            return self.unavailable(item, 404)
        path, size = root / name, inventory[name]['size']
        last = self.date_time_string(path.stat().st_mtime)
        span = item['range']
        packed = not span and name in cache and 'gzip' in self.headers.get('Accept-Encoding', '')
        etag = '"' + hashes[name] + (f'-gzip{options.level}' if packed else '') + '"'
        if span and item['ifRange'] not in (None, etag, last):
            span = None
        status, offset, length = 200, 0, len(cache[name]) if packed else size
        tag = self.headers.get('If-None-Match')
        if tag == etag or (not tag and self.headers.get('If-Modified-Since') == last):
            status, length = 304, 0
        elif span:
            m = re.fullmatch(r'bytes=(\d+)-(\d*)', span)
            if not m or int(m[1]) >= size or (m[2] and int(m[2]) < int(m[1])):
                return self.unavailable(item, 416, size)
            offset = int(m[1])
            length = min(size - 1, int(m[2] or size-1)) + 1 - offset
            status = 206
        item.update(status=status, headers=now(), gzip=packed, planned=length,
                    decodedBytes=size if packed and status==200 else length)
        self.send_response(status)
        self.send_header('Cross-Origin-Opener-Policy', 'same-origin')
        self.send_header('Cross-Origin-Embedder-Policy', 'require-corp')
        self.send_header('Cross-Origin-Resource-Policy', 'same-origin')
        self.send_header('Content-Type', types.get(path.suffix.lower(), 'application/octet-stream'))
        immutable = '.bin?v=' in self.path
        self.send_header('Cache-Control', 'private,max-age=2592000,immutable' if immutable else 'no-cache')
        self.send_header('ETag', etag)
        self.send_header('Last-Modified', last)
        self.send_header('Accept-Ranges', 'bytes')
        if name in cache:
            self.send_header('Vary', 'Accept-Encoding')
        if packed:
            self.send_header('Content-Encoding', 'gzip')
        if status == 206:
            self.send_header('Content-Range', f'bytes {offset}-{offset+length-1}/{size}')
        if status != 304:
            self.send_header('Content-Length', str(length))
        self.end_headers()
        if not length:
            return
        with path.open('rb') as f:
            f.seek(offset)
            while item['sent'] < length:
                start = item['sent']
                data = cache[name][start:start+16384] if packed else f.read(min(16384,length-start))
                if not data:
                    raise RuntimeError(f'Export changed during test: {name}')
                if options.slow:
                    throttle(len(data))
                self.wfile.write(data)
                item['sent'] += len(data)
                item['chunks'].append([now(), len(data)])

class Server(ThreadingHTTPServer):
    request_queue_size = 64
with Server(('127.0.0.1', options.port), Handler) as server:
    if options.ready:
        options.ready.write_text(json.dumps(dict(files=inventory, speedBps=750000 if options.slow else None,
            latencyMs=120 if options.slow else None, gzipLevel=None if options.identity else options.level,
            packs=not options.no_packs), indent=2))
    server.serve_forever()
