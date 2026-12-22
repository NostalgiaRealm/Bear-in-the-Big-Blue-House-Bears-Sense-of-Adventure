"""Measure both archive layouts with the browser ZIP's raw DEFLATE settings.

Run after python3 tools/package-web.py. No disc or extracted French archives
are needed. Streams bounded pieces and writes a small, portable JSON report.
"""
from pathlib import Path
import gzip
import hashlib
import json
import zlib

root = Path('work/release/runtime')
research = Path('original-game-decompiled')
report = dict(runtime={}, virtual={}, menus={}, raw={}, deflate2={}, duplicateFiles=[])
def sha(data):
    return hashlib.sha256(data).hexdigest()


def measure(chunks):
    h = hashlib.sha256()
    zipped = zlib.compressobj(2, zlib.DEFLATED, -15)
    raw = compressed = 0
    for data in chunks:
        h.update(data)
        raw += len(data)
        compressed += len(zipped.compress(data))
    return dict(raw=raw, deflate2=compressed + len(zipped.flush()), sha256=h.hexdigest())


def parts(file, start, size):
    with file.open('rb') as f:
        f.seek(start)
        while size:
            buf = f.read(min(1024**2, size))
            if not buf:
                raise EOFError(file)
            yield buf
            size -= len(buf)


def spans(item):
    pos = 0
    for a,b,i,offset in item.get('segments', [[0,item['size'],0,0]]):
        assert a == pos and b > a
        file = item.get('sources', [item])[i]
        assert offset >= 0 and offset + b-a <= file['size']
        yield from parts(root / file['url'],offset,b-a)
        pos = b
    assert pos == item['size']


def total(data, baseline):
    return dict(shared=data, separate=baseline, reduction=baseline-data,
                percent=round(100*(baseline-data)/baseline,3))


files = report['runtime']
seen = {}
for row in root.with_suffix('.sha256').read_text().splitlines():
    digest, name = row.split('  ')
    f = root / name
    files[name] = measure(parts(f,0,f.stat().st_size))
    assert files[name]['sha256'] == digest
    if digest in seen:
        report['duplicateFiles'].append([name, seen[digest]])
    seen[digest] = name
assert len(files) == 38
for folder, edition, art in [('', 'authored-content', 'source/web'),('fr/', 'french', 'original-game/french/menu')]:
    rows = json.loads((research / edition / 'archives/archives.json').read_text())
    hashes = {x['archive']+'.sar': x['sha256'] for x in rows}
    menu = (root / 'game' / folder / 'menu.bin').read_bytes()
    originals = [Path(art) / 'bearbg.bmp'] + [Path(art) / f'ND{stem}00{n}.BMP'
                                             for stem in ('PLY','HLP') for n in (1,2,3)]
    decoded = gzip.decompress(menu)
    assert decoded == b''.join(p.read_bytes() for p in originals)
    report['menus'][edition] = total(len(menu),len(decoded))
    for item in json.loads((root / 'game' / folder / 'files.json').read_text()):
        name = item['path'].split('\\')[-1]
        entry = files[item['url'][2:]] if 'url' in item else measure(spans(item))
        assert entry['raw'] == item['size']
        if name in hashes:
            assert entry['sha256'] == hashes[name]
        report['virtual'][folder+name] = entry
assert len(report['virtual']) == 16
# Same menus, programs, speech, movies and read-ahead. For a comparison disc
# replace only the split French archive data and add a second copy of the DLL.
for metric in ('raw','deflate2'):
    stored = sum(f[metric] for f in files.values())
    diff = sum(report['virtual']['fr/'+n+'.sar'][metric] - files['game/fr/'+n+'.bin'][metric]
               for n in ['cd','hd','vo','sfx','info'])
    assert metric != 'raw' or diff == 93470503
    report[metric] = total(stored, stored+diff+files['game/SMACKW32.DLL.bin'][metric])
    report[metric]['frenchOnly'] = sum(f[metric] for n,f in files.items() if n.startswith('game/fr/'))
(root.parent / 'sharing.json').write_text(json.dumps(report,indent=2)+'\n')
print(json.dumps({k:v for k,v in report.items() if k not in ('runtime','virtual')}))
