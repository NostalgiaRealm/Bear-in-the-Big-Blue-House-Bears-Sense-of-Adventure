#!/usr/bin/env python3
"""Check the browser ZIP on Linux x64 without opening a personal browser.

Run python3 tools/checks/launcher.py after tools/browser-zip.py. This samples
the packaged runtime for HTTP checks. For actual gameplay, extract the whole
ZIP, then run its Play-Linux-x64 --no-browser --port 0 with a fresh browser
profile at the printed URL.
"""
import json
from http.client import HTTPConnection
from pathlib import Path
import re
import subprocess
import tempfile
import time
from urllib.parse import urlsplit
import zipfile

root = Path(__file__).resolve().parents[2]
version = json.loads((root / 'package.json').read_text())['version']
name = f'Bears-Sense-of-Adventure-{version}-browser'
stage = root / 'work/release'


def unpack_sample(folder):
    with zipfile.ZipFile(stage / (name + '.zip')) as archive:
        def entry(path):
            return archive.getinfo(name + '/' + path)

        def header(path):
            info = entry(path)
            assert (info.external_attr >> 16) & 0o111 == 0o111, path
            with archive.open(info) as binary:
                return binary.read(4096)

        win = header('Play-Windows-x64.exe')
        pe = int.from_bytes(win[60:64], 'little')
        assert win[:2] == b'MZ' and win[pe:pe+6] == b'PE\x00\x00\x64\x86'
        elf = header('Play-Linux-x64')
        assert elf[:6] == b'\x7fELF\x02\x01' and elf[18:20] == b'\x3e\x00'
        assert header('Play-macOS-Intel')[:8] == bytes.fromhex('cffaedfe07000001')
        assert header('Play-macOS-Apple-Silicon')[:8] == bytes.fromhex('cffaedfe0c000001')
        assert entry('notices/licenses/Go.LICENSE.txt').file_size > 0
        assert archive.read(entry('serve.py')) == (root / 'tools/serve-release.py').read_bytes()
        assert archive.read(entry('runtime.sha256')) == (stage / 'runtime.sha256').read_bytes()
        for path in ('Play-Linux-x64', 'runtime.sha256', 'index.html', 'game/files.json'):
            out = folder / path
            out.parent.mkdir(parents=True, exist_ok=True)
            out.write_bytes(archive.read(entry(path)))
        exe = folder / 'Play-Linux-x64'
        exe.chmod(0o755)
        return exe


def check_server(folder, url):
    connection = HTTPConnection(urlsplit(url).netloc, timeout=5)

    def request(path, status, method='GET', **headers):
        connection.request(method, path, headers=headers)
        response = connection.getresponse()
        data = response.read()
        assert response.status == status, (path, response.status)
        return response, data

    try:
        response, data = request('/', 200)
        assert data == (folder / 'index.html').read_bytes()
        assert response.getheader('Cross-Origin-Opener-Policy') == 'same-origin'
        assert response.getheader('Cross-Origin-Embedder-Policy') == 'require-corp'
        assert response.getheader('Cross-Origin-Resource-Policy') == 'same-origin'
        assert request('/game/files.json', 200, 'HEAD')[0].getheader('Content-Type') == 'application/json'
        files = (folder / 'game/files.json').read_bytes()
        response, data = request('/game/files.json?v=test', 206, Range='bytes=8-23')
        assert data == files[8:24] and response.getheader('Content-Range') == f'bytes 8-23/{len(files)}'
        request('/game/files.json', 416, Range=f'bytes={len(files)}-')
        request('/runtime.sha256', 404)
        request('/Play-Linux-x64', 404)
        request('/', 403, Host='unexpected.invalid')
        request('/', 405, 'POST')
    finally:
        connection.close()


with tempfile.TemporaryDirectory(prefix='launcher-', dir=root / 'work') as tmp:
    scratch = Path(tmp)
    folder = scratch / 'Extracted game'
    exe = unpack_sample(folder)
    # Capture the default browser handoff without using a desktop profile.
    opener = scratch / 'xdg-open'
    opener.write_text('#!/bin/sh\nprintf "%s" "$1" > "$HOME/url"\n')
    opener.chmod(0o755)
    environment = dict(PATH=str(scratch), HOME=str(scratch))
    with subprocess.Popen([exe, '--port', '0'], cwd=scratch, env=environment,
                          stdout=subprocess.PIPE, text=True) as server:
        try:
            url = server.stdout.readline().strip().split()[-1]
            assert re.fullmatch(r'http://127\.0\.0\.1:[0-9]+/', url), url
            for _ in range(100):
                captured = scratch / 'url'
                if captured.exists() and captured.read_text() == url:
                    break
                time.sleep(0.05)
            else:
                raise RuntimeError('No matching xdg-open request')
            check_server(folder, url)
        finally:
            server.terminate()
            server.wait(timeout=5)
    (folder / 'runtime.sha256').write_bytes(b'changed\n')
    mismatch = subprocess.run([exe, '--port', '0', '--no-browser'], cwd=scratch, env=environment,
                              capture_output=True, timeout=5, text=True)
    assert mismatch.returncode == 1 and 'does not match' in mismatch.stderr

print(name, 'passed binary format checks on four launchers and Linux x64 HTTP and opener checks')
