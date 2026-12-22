#!/usr/bin/env python3
"""Local web server for this unpacked game. Requires Python 3.9 or newer."""
import argparse
import mimetypes
import re
from http.server import BaseHTTPRequestHandler, ThreadingHTTPServer
from pathlib import Path
from urllib.parse import unquote, urlsplit

ROOT = Path(__file__).resolve().parent
TYPES = {'.wasm': 'application/wasm', '.js': 'application/javascript', '.css': 'text/css',
         '.html': 'text/html; charset=utf-8', '.json': 'application/json'}


class Files(BaseHTTPRequestHandler):
    protocol_version = 'HTTP/1.1'

    def send_response(self, code, message=None):
        super().send_response(code, message)
        if code >= 400:
            self.send_header('Cache-Control', 'no-store')

    def end_headers(self):
        for name, value in [('Opener', 'same-origin'), ('Embedder', 'require-corp'), ('Resource', 'same-origin')]:
            self.send_header('Cross-Origin-' + name + '-Policy', value)
        self.send_header('X-Content-Type-Options', 'nosniff')
        super().end_headers()

    def do_GET(self):
        try:
            self.serve()
        except (BrokenPipeError, ConnectionResetError, ConnectionAbortedError):
            self.close_connection = True

    do_HEAD = do_GET

    def serve(self):
        if self.headers.get('Host', '').partition(':')[0] not in ('127.0.0.1', 'localhost'):
            return self.send_error(403)
        local = unquote(urlsplit(self.path).path).lstrip('/') or 'index.html'
        path = (ROOT / local).resolve()
        if not path.is_relative_to(ROOT) or not path.is_file() or local not in ALLOWED:
            return self.send_error(404)
        size = path.stat().st_size
        start, end = 0, size - 1
        byte_range = self.headers.get('Range')
        if byte_range:
            match = re.fullmatch(r'bytes=(\d*)-(\d*)', byte_range)
            if match and any(match.groups()):
                first, last = match.groups()
                start = int(first) if first else max(0, size - int(last))
                if first and last:
                    end = min(end, int(last))
            else:
                start = size
            if start > end:
                self.send_response(416)
                self.send_header('Content-Range', f'bytes */{size}')
                self.send_header('Content-Length', '0')
                self.end_headers()
                return
        self.send_response(206 if byte_range else 200)
        if byte_range:
            self.send_header('Content-Range', f'bytes {start}-{end}/{size}')
        self.send_header('Accept-Ranges', 'bytes')
        self.send_header('Content-Type', TYPES.get(path.suffix) or mimetypes.guess_type(path.name)[0] or 'application/octet-stream')
        self.send_header('Cache-Control', 'no-cache')
        self.send_header('Content-Length', str(end + 1 - start))
        self.end_headers()
        if self.command == 'HEAD':
            return
        with path.open('rb') as stream:
            stream.seek(start)
            remaining = end + 1 - start
            while remaining:
                chunk = stream.read(min(remaining, 131072))
                if not chunk:
                    break
                self.wfile.write(chunk)
                remaining -= len(chunk)


if __name__ == '__main__':
    args = argparse.ArgumentParser(description=__doc__)
    args.add_argument('--port', type=int, default=19770)
    options = args.parse_args()
    ALLOWED = {line[66:] for line in (ROOT / 'runtime.sha256').read_text().splitlines()}
    with ThreadingHTTPServer(('127.0.0.1', options.port), Files) as server:
        print(f'Open http://127.0.0.1:{server.server_port}/ in a browser. Press Ctrl+C to stop.', flush=True)
        server.serve_forever()

