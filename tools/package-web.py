#!/usr/bin/env python3
"""Stage only the files used by the browser and offline app."""
import hashlib
import json
from pathlib import Path
import shutil

root = Path(__file__).resolve().parents[1]
output = root / 'work/release/runtime'
stage = output.with_name('runtime.tmp')
if stage.exists():
    shutil.rmtree(stage)
stage.mkdir(parents=True)


def copy(path, target=None):
    src = root / path
    dst = stage / (target or path)
    if src.is_symlink() or not src.resolve().is_relative_to(root) or not dst.resolve().is_relative_to(stage):
        raise ValueError(path)
    dst.parent.mkdir(exist_ok=True, parents=True)
    shutil.copyfile(src, dst)


copy('index.html')
copy('source/web/style.css')
copy('public/game/main.js', 'game/main.js')
for edition in ('', 'fr/'):
    for name in ['worker.js', 'menu.bin', 'bear.meta.json', 'bear.wasm', 'bear.codemap.bin',
                 'startup.bin', 'hall.bin', 'kitchen.bin', 'maze.bin']:
        copy('public/game/' + edition + name, 'game/' + edition + name)
files = json.loads((root / 'public/game/files.json').read_text())
for item in files:
    src = item['url'].removeprefix('./')
    assert (root / 'public' / src).stat().st_size == item['size']
    target = src + '.bin' if src.endswith(('.EXE','.DLL')) else src
    copy('public/' + src, target)
    item['url'] = './' + target
(stage / 'game/files.json').write_text(json.dumps(files, separators=(',', ':')))

files = json.loads((root / 'public/game/fr/files.json').read_text())
for item in files:
    for source in item.get('sources', [item]):
        if source['url'] == './game/SMACKW32.DLL':
            source['url'] += '.bin'
        path = source['url'].removeprefix('./')
        if path.startswith('game/fr/'):
            copy('public/' + path, path)
        assert (stage / path).stat().st_size == source['size']
(stage / 'game/fr/files.json').write_text(json.dumps(files, separators=(',', ':')))

sums = []
for path in sorted(stage.rglob('*')):
    if path.is_file():
        with path.open('rb') as stream:
            digest = hashlib.file_digest(stream, 'sha256').hexdigest()
        sums.append(f'{digest}  {path.relative_to(stage).as_posix()}\n')
if output.exists():
    shutil.rmtree(output)
stage.rename(output)
output.with_name('runtime.sha256').write_text(''.join(sums))
print('Staged', len(sums), 'files in', output)

