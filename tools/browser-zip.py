#!/usr/bin/env python3
"""Package the browser runtime and four offline launchers. Requires Go 1.24+."""
import hashlib
import io
import json
import os
from pathlib import Path
import re
import shutil
import subprocess
import tempfile
import zipfile

root = Path(__file__).resolve().parents[1]
stage = root / 'work/release'
version = json.loads((root / 'package.json').read_text(encoding='utf-8'))['version']
if not re.fullmatch(r'[0-9][0-9A-Za-z.+-]*', version):
    raise ValueError('Invalid package version')
name = f'Bears-Sense-of-Adventure-{version}-browser'
dest = stage / (name + '.zip')
targets = (
    ('windows', 'amd64', 'Play-Windows-x64.exe'),
    ('linux', 'amd64', 'Play-Linux-x64'),
    ('darwin', 'amd64', 'Play-macOS-Intel'),
    ('darwin', 'arm64', 'Play-macOS-Apple-Silicon'),
)
readme = f"""Bear in the Big Blue House: Bear's Sense of Adventure (1999)
Browser edition {version}

Extract the entire folder, then open the launcher for your computer.
Choose English or Français (Tibère découvre les 5 sens) before playing.
Each edition remembers its own guest book on this computer and browser.
Pour jouer en français, cliquez sur Français avant de commencer.
Les deux éditions ont des listes de joueurs séparées.

Use the cogwheel or F2 for the skip button and FPS counter. F9 hides or
restores the extra controls. You can also press the left stick or hold a
finger in the margin for one second to bring the controls back.
La roue dentée ou F2 ouvre les réglages. F9 masque ou réaffiche les
commandes. Pour les retrouver, appuie sur le stick gauche ou maintiens
le doigt une seconde sur la marge.

Windows 64-bit            Play-Windows-x64.exe
Linux 64-bit              Play-Linux-x64
Mac with Apple silicon    Play-macOS-Apple-Silicon
Mac with Intel processor  Play-macOS-Intel

The launcher starts the game in your default desktop browser. You can play
offline. Keep the launcher running while you play. To stop it, press Ctrl+C
in its window. If the browser does not open, visit http://127.0.0.1:19770/
while the launcher is running. Use the same address and browser profile
to keep your saved games.

The launchers are unsigned. On Linux and macOS, if your file manager
removed execute permission when extracting the ZIP, allow the launcher
to run as a program or use chmod +x followed by its filename. Opening
index.html directly cannot provide the required browser isolation headers.

Optional Python fallback
If you prefer, start the local server from this folder with Python 3.9
or newer. Run python3 serve.py or, on Windows, py -3 serve.py. Open
the address printed by the server. Use only one server at a time.
The launchers and serve.py accept --port 8090 for an alternate port.
The launchers also accept --no-browser to print the address only.

Play online at https://games.nostalgiarealm.com/bearssenseofadventure/
Source and instructions
https://github.com/NostalgiaRealm/Bear-in-the-Big-Blue-House-Bears-Sense-of-Adventure
"""


def add_file(archive, path, source, mode=0o644, expected=None):
    # ZipInfo's fixed timestamp and explicit Unix modes avoid differences from
    # the build clock, staging mtimes and umask. Stream even the largest SAR.
    entry = zipfile.ZipInfo(name + '/' + path)
    entry.create_system = 3
    entry.external_attr = (0o100000 | mode) << 16
    entry.compress_type = zipfile.ZIP_DEFLATED
    if hasattr(entry, 'compress_level'):
        entry.compress_level = 2
    else:
        entry._compresslevel = 2  # Python 3.11 and 3.12
    digest = hashlib.sha256()
    stream = source.open('rb') if isinstance(source, Path) else io.BytesIO(source)
    with stream, archive.open(entry, 'w') as output:
        while chunk := stream.read(1024 * 1024):
            if expected:
                digest.update(chunk)
            output.write(chunk)
    if expected and digest.hexdigest() != expected:
        raise ValueError('Runtime changed: ' + path)


def launchers(archive, temporary, manifest):
    go = shutil.which('go')
    if not go:
        raise SystemExit('Install Go 1.24 or newer to build the offline launchers.')
    # Keep compilation independent of the user's Go config, modules and VCS.
    env = dict(PATH=os.environ['PATH'], HOME=str(temporary), TMPDIR=str(temporary),
               GOCACHE=str(root / 'work/browser-go-cache'), GOPATH=str(temporary / 'go'),
               CGO_ENABLED='0', GO111MODULE='off', GOENV='off', GOWORK='off',
               GOPROXY='off', GOSUMDB='off', GOTOOLCHAIN='local')
    if 'GOMAXPROCS' in os.environ:
        env['GOMAXPROCS'] = os.environ['GOMAXPROCS']
    goroot = Path(subprocess.check_output([go, 'env', 'GOROOT'], cwd=root, env=env, text=True).strip())
    # Fedora installs the Go runtime notice separately from GOROOT.
    notice = next((p for p in (goroot / 'LICENSE', Path('/usr/share/licenses/golang/LICENSE'))
                   if p.is_file()), None)
    if notice is None:
        raise SystemExit('Missing Go runtime LICENSE. Install the complete Go distribution.')
    add_file(archive, 'notices/licenses/Go.LICENSE.txt', notice)
    digest = hashlib.sha256(manifest).hexdigest()
    for system, arch, filename in targets:
        print('Building', filename, flush=True)
        exe = temporary / filename
        subprocess.run([go, 'build', '-trimpath', '-buildvcs=false',
                        '-ldflags', f'-s -w -buildid= -X main.manifestHash={digest}',
                        '-o', str(exe), './tools/browser-launcher.go'],
                       env=dict(env, GOOS=system, GOARCH=arch), cwd=root, check=True)
        add_file(archive, filename, exe, mode=0o755)


def add_runtime(archive, manifest):
    runtime = stage / 'runtime'
    seen = set()
    for row in manifest.decode('utf-8').splitlines():
        digest, path = row.split('  ', 1)
        file = runtime / path
        if (not re.fullmatch(r'[0-9a-f]{64}', digest) or path in seen
                or not re.fullmatch(r'index\.html|(?:source/web|game)/[A-Za-z0-9_./-]+', path)
                or any(part in ('', '.', '..') for part in path.split('/'))
                or file.resolve() != file or not file.is_file()):
            raise ValueError('Invalid runtime entry: ' + path)
        seen.add(path)
        add_file(archive, path, file, expected=digest)
    if not {'index.html', 'game/files.json', 'game/bear.wasm', 'game/cd.sar',
            'game/main.js', 'game/worker.js', 'game/menu.bin', 'game/fr/files.json',
            'game/fr/bear.wasm', 'game/fr/worker.js', 'game/fr/menu.bin', 'game/fr/Tibere.exe.bin'} <= seen:
        raise ValueError('Incomplete runtime manifest')
    add_file(archive, 'runtime.sha256', manifest)


manifest = (stage / 'runtime.sha256').read_bytes()
with tempfile.TemporaryDirectory(prefix='browser-', dir=stage) as folder:
    temporary = Path(folder)
    candidate = temporary / dest.name
    with zipfile.ZipFile(candidate, 'w') as archive:
        add_runtime(archive, manifest)
        add_file(archive, 'serve.py', root / 'tools/serve-release.py')
        add_file(archive, 'README.txt', readme.encode('utf-8'))
        launchers(archive, temporary, manifest)
    with zipfile.ZipFile(candidate) as check:
        if check.testzip():
            raise ValueError('Browser ZIP integrity check failed')
    candidate.replace(dest)
print(dest.name, dest.stat().st_size)
