#!/usr/bin/env python3
"""Package the verified output from tools/package-web.py for offline play."""
import hashlib
from pathlib import Path
import zipfile

root = Path(__file__).resolve().parents[1]
stage = root / 'work/release'
name = 'Bears-Sense-of-Adventure-1.0.0-browser'
dest = stage / (name + '.zip')
with zipfile.ZipFile(dest.with_suffix('.tmp'), 'w', compression=zipfile.ZIP_DEFLATED, compresslevel=2) as archive:
    for row in (stage / 'runtime.sha256').read_text().splitlines():
        digest, path = row.split('  ', 1)
        file = stage / 'runtime' / path
        with file.open('rb') as stream:
            if hashlib.file_digest(stream, 'sha256').hexdigest() != digest:
                raise ValueError('Runtime changed: ' + path)
        archive.write(file, name + '/' + path)
    archive.write(stage / 'runtime.sha256', name + '/runtime.sha256')
    archive.write(root / 'tools/serve-release.py', name + '/serve.py')
    archive.writestr(name + '/README.txt', """Bear in the Big Blue House: Bear's Sense of Adventure (1999)
Browser edition 1.0.0

Extract the entire folder. In a terminal in that folder run:
    python3 serve.py
On Windows, use:
    py -3 serve.py
Python 3.9 or later is required. Open the printed address in a current
desktop browser. Leave the local server running while you play.
Press Ctrl+C in the terminal to stop it. Saved progress belongs to
the browser profile and local address. Use the same port next time.
Opening index.html directly cannot provide the required isolation
headers. For another port run python3 serve.py --port 8090.

Play online at https://games.nostalgiarealm.com/bearssenseofadventure/
Source and instructions: https://github.com/NostalgiaRealm/Bear-in-the-Big-Blue-House-Bears-Sense-of-Adventure
""")
with zipfile.ZipFile(dest.with_suffix('.tmp')) as check:
    if check.testzip():
        raise ValueError('Browser ZIP integrity check failed')
dest.with_suffix('.tmp').replace(dest)
print(dest.name, dest.stat().st_size)
