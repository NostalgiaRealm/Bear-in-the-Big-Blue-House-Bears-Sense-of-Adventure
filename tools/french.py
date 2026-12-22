#!/usr/bin/env python3
"""Build the French virtual disc and read-ahead packs after tools/pack.mjs.

Use --import DISC once to extract the edition-specific inputs from an expanded
CD. A normal build reads only tracked inputs and the already packed English
files. The native compiler owns Tibere.exe and the bear.* translation outputs.
"""
import argparse
import csv
from hashlib import sha256
import json
from pathlib import Path
import tempfile


ROOT = Path(__file__).resolve().parents[1]
GAME = ROOT / 'public/game'
OUT = GAME / 'fr'
MEDIA = ROOT / 'original-game/french'
PARTS = ROOT / 'large-files/fr'
FR = ROOT / 'original-game-decompiled/french/archives'
EN = ROOT / 'original-game-decompiled/authored-content/archives'
PART_SIZE = 48 * 1024 * 1024
INSTALL = 'C:\\KA\\BEAR\\'
CD = 'D:\\Tibère\\'
MENU = {
    'bearbg.bmp': 'a49a25a13dfbfd24740359d5a673c19aa4142e1dd267384932aa6eb7de65e7d2',
    'NDHLP001.BMP': '1c230fcb97184ed7ae6c17634af4fc38c9d2ccc94187ac3b76e6a69cd34050ca',
    'NDHLP002.BMP': '00abcf7457edd31ed6d800ba54964bad0aef7d617a407231a9006a64cf613d08',
    'NDHLP003.BMP': 'ed526cabfbc2505d310d78f6f6ee2adff49de0b515d6f99ed86f5dc18861f64b',
    'Ndply001.bmp': '6faf603df4124de148e195988e4c8f3d08202c189487983f1c85e0cb22ddcbd2',
    'Ndply002.bmp': '3011a29074539d330781574e242f0e1b6aa624d4aa22dc453774c47c491e471b',
    'Ndply003.bmp': 'aa8000ac9215ffdff15f55cd7c33dafa0dc6493e7919093136db20728b3ad4a6',
}
EXE = '7d830a4b1652d5e904cdfc3b423873d7152cb2432878c686d55807717779a0fe'
DLL = '7fc857b190bb3ab777db4b75922c3e8bcdfb6f1eb15e43fe4c58c597fbef9506'
HI = '6f3794f5f912d869ff5ecbd8b92abeb8f3564d3661caab23a28f2d0c6f5d16e8'


def check(ok, message):
    if not ok:
        raise ValueError(message)


def load(path):
    return json.loads(path.read_text(encoding='utf-8'))


def compact(data):
    return json.dumps(data, ensure_ascii=False, separators=(',', ':'))


def verify(path, expected):
    digest = sha256()
    with path.open('rb') as fp:
        for buf in iter(lambda: fp.read(1024 * 1024), b''):
            digest.update(buf)
    check(digest.hexdigest() == expected, f'SHA-256 mismatch: {path}')


def volumes(folder):
    return {v['archive']: v for v in load(folder / 'archives.json')}


def layout(english, french):
    """Cover every virtual byte once. Source 0 is French and source 1 is English."""
    shared = {name: [] for name in french}
    with (FR / 'identical.tsv').open(encoding='utf-8') as fp:
        for row in csv.DictReader(fp, delimiter='\t'):
            shared[row['archive']].append(tuple(int(row[key]) for key in
                                              ('frenchOffset', 'packedBytes', 'englishOffset')))
    result = {}
    for name, spans in shared.items():
        end = french[name]['size']
        parts = []
        cursor = local = 0
        for start, n, offset in spans:
            check(cursor <= start and n > 0 and start+n <= end and
                  0 <= offset <= english[name]['size']-n, f'Invalid shared extent: {name} {start}')
            if start > cursor:
                parts.append([cursor, start, 0, local])
                local += start - cursor
            if (parts and parts[-1][2] == 1 and
                    parts[-1][3] + parts[-1][1] - parts[-1][0] == offset):
                parts[-1][1] += n
            else:
                parts.append([start, start+n, 1, offset])
            cursor = start+n
        if cursor < end:
            parts.append([cursor, end, 0, local])
        result[name] = parts
    return result


def import_once(path, data):
    """Repeat an import safely. Never overwrite an existing original input."""
    path.parent.mkdir(parents=True, exist_ok=True)
    if path.exists():
        verify(path, sha256(data).hexdigest())
    else:
        with path.open('xb') as fp:
            fp.write(data)


def menu_path(name):
    return MEDIA / 'menu' / (name if name == 'bearbg.bmp' else name.upper())


def import_disc(disc, french, segments):
    for volume in french.values():
        verify(disc / volume['file'], volume['sha256'])
    verify(disc / 'SUPPORT/W32/Tibere/SMACKW32.DLL', DLL)
    verify(disc / 'SUPPORT/W32/Tibere/Tibere.exe', EXE)
    verify(disc / 'HI.FND', HI)
    for name, digest in MENU.items():
        verify(disc / 'SUPPORT/AUTORUN' / name, digest)
    for name in MENU:
        import_once(menu_path(name), (disc / 'SUPPORT/AUTORUN' / name).read_bytes())
    import_once(MEDIA / 'HI.FND', (disc / 'HI.FND').read_bytes())

    sums = []
    for name, spans in segments.items():
        part = bytearray()
        index = 0

        def save():
            nonlocal index
            filename = f'{name}.bin.part-{index:02d}'
            import_once(PARTS / filename, part)
            sums.append(f'{sha256(part).hexdigest()}  {filename}\n')
            part.clear()
            index += 1

        with (disc / french[name]['file']).open('rb') as fp:
            for start, end, source, _ in spans:
                if source == 1:
                    continue
                fp.seek(start)
                while start < end:
                    n = min(PART_SIZE-len(part), end-start)
                    part.extend(fp.read(n))
                    check(fp.tell() == start+n, f'Truncated disc: {name}')
                    start += n
                    if len(part) == PART_SIZE:
                        save()
            if part:
                save()
    import_once(PARTS / 'SHA256SUMS', ''.join(sums).encode('ascii'))


def assemble(name, size, sums):
    """Join verified source parts into one range-addressable physical object."""
    output = OUT / (name + '.bin')
    with tempfile.NamedTemporaryFile(dir=OUT, delete=False) as fp:
        tmp = Path(fp.name)
    try:
        with tmp.open('wb') as fp:
            for pos in range(0, size, PART_SIZE):
                part = f'{name}.bin.part-{pos//PART_SIZE:02d}'
                data = (PARTS / part).read_bytes()
                check(len(data) == min(PART_SIZE, size-pos) and
                      sha256(data).hexdigest() == sums.pop(part), f'Bad French part: {part}')
                fp.write(data)
        tmp.chmod(0o644)
        tmp.replace(output)
    finally:
        tmp.unlink(missing_ok=True)
    return dict(url='./game/fr/' + output.name, size=size)


def virtual_chunks(entry, start, end):
    """Read the actual physical files through the public manifest, including cross-segment requests."""
    check(0 <= start <= end <= entry['size'], f'Range outside {entry["path"]}')
    sources = entry.get('sources', [entry])
    for lo, hi, index, physical in entry.get('segments', [[0, entry['size'], 0, 0]]):
        if hi <= start or lo >= end:
            continue
        source = sources[index]
        check(lo <= start and physical + hi-lo <= source['size'], f'Gap or bad extent: {entry["path"]}')
        with (ROOT / 'public' / source['url']).open('rb') as fp:
            fp.seek(physical + start-lo)
            while start < min(end, hi):
                buf = fp.read(min(1024*1024, min(end, hi)-start))
                check(buf, f'Truncated payload: {source["url"]}')
                yield buf
                start += len(buf)
    check(start == end, f'Incomplete range: {entry["path"]}')


def catalog(english, french, segments):
    sums = {name: digest for digest, name in
            (line.split() for line in (PARTS / 'SHA256SUMS').read_text(encoding='ascii').splitlines())}
    files = {}
    for name, spans in segments.items():
        local = sum(end-start for start, end, i, _ in spans if i == 0)
        data = assemble(name, local, sums)
        filename = name + '.sar'
        path = (CD if name in ('cd', 'vo') else INSTALL) + filename
        if len(spans) == 1:
            files[filename] = dict(path=path, **data)
        else:
            shared = dict(url='./game/' + filename, size=english[name]['size'])
            files[filename] = dict(path=path, size=french[name]['size'], sources=[data, shared], segments=spans)
    check(not sums, f'Unexpected part hashes: {list(sums)}')
    for filename, path in [('Tibere.exe', INSTALL), ('HI.FND', 'D:\\')]:
        data = (MEDIA / filename).read_bytes()
        (OUT / (filename + '.bin')).write_bytes(data)
        files[filename] = dict(path=path+filename, size=len(data), url='./game/fr/' + filename + '.bin')
    files['SMACKW32.DLL'] = dict(path=INSTALL+'SMACKW32.DLL', size=(GAME / 'SMACKW32.DLL').stat().st_size,
                               url='./game/SMACKW32.DLL')

    # Preserve the original volume discovery order. Hash through the same file descriptions as the client.
    order = ('hd.sar', 'info.sar', 'sfx.sar', 'Tibere.exe', 'SMACKW32.DLL', 'cd.sar', 'vo.sar', 'HI.FND')
    expected = {name+'.sar': volume['sha256'] for name, volume in french.items()}
    expected.update({'Tibere.exe': EXE, 'HI.FND': HI, 'SMACKW32.DLL': DLL})
    for filename in order:
        entry = files[filename]
        digest = sha256()
        for data in virtual_chunks(entry, 0, entry['size']):
            digest.update(data)
        check(digest.hexdigest() == expected[filename], f'Virtual disc SHA-256 mismatch: {filename}')
    (OUT / 'files.json').write_text(compact([files[name] for name in order]), encoding='utf-8')
    return files


def prefetch(files, english, french):
    """Preserve first use order and movie prefix budgets, replacing every physical location."""
    old = {(z['archive'], z['offset']): z for z in load(EN / 'members.json')}
    new = {(z['archive'], z['path']): z for z in load(FR / 'members.json')}
    packs = {}
    for name, hints in load(ROOT / 'tools/layout/read-ahead.json').items():
        ranges = []
        for filename, start, end in hints:
            archive = filename.removesuffix('.sar')
            if filename == 'HI.FND':
                if any(r[0] == filename for r in ranges):
                    continue
                a, b = 0, files[filename]['size']
            elif (start, end) == (0, 32):
                a, b = 0, 32
            elif start >= english[archive]['hashTable']['offset']:
                def edges(v):
                    return [v['hashTable']['offset'], v['blockTable']['offset'], v['size']]
                offsets = dict(zip(edges(english[archive]), edges(french[archive])))
                a, b = offsets[start], offsets[end]
            else:
                member = old[archive, start]
                target = new[archive, member['path']]
                a, b = target['offset'], target['offset'] + target['packed']
                if end-start != member['packed']:
                    check(member['path'].endswith('.smk') and 0 < end-start < member['packed'],
                          f'Unexpected partial member: {member["path"]}')
                    b = min(b, a + end-start)
            if ranges and ranges[-1][0] == filename and ranges[-1][2] == a:
                ranges[-1][2] = b
            else:
                ranges.append([filename, a, b])
        data = b''.join(buf for filename, a, b in ranges for buf in virtual_chunks(files[filename], a, b))
        check(len(data) == sum(b-a for _, a, b in ranges), f'Incomplete pack: {name}')
        (OUT / (name + '.bin')).write_bytes(data)
        packs[name] = dict(ranges=ranges, size=len(data), key=sha256(data).hexdigest()[:16])
        print(f'French {name}: {len(ranges)} ranges, {len(data):,} bytes')
    (ROOT / 'source/web/startup-fr.js').write_text(
        '// Generated by tools/french.py. End offsets exclusive.\nexport const packs = ' +
        compact(packs) + ';\n', encoding='utf-8')


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--import', dest='disc', type=Path, help='One-time import from an extracted French CD')
    args = parser.parse_args()
    english, french = volumes(EN), volumes(FR)
    verify(FR / 'archives.json', '9ef617587a9bb6a9ecf17ba3015d836915f7326105691ba1c28208bbe79718a4')
    verify(FR / 'identical.tsv', 'ab0b2c337005e900edd503631b0bd2262956f18125a03ebe8da1f3a9948578f3')
    for name, volume in english.items():
        verify(GAME / (name + '.sar'), volume['sha256'])
    verify(GAME / 'SMACKW32.DLL', DLL)
    verify(MEDIA / 'Tibere.exe', EXE)
    segments = layout(english, french)
    if args.disc:
        import_disc(args.disc, french, segments)
    for name, digest in MENU.items():
        verify(menu_path(name), digest)
    verify(MEDIA / 'HI.FND', HI)
    verify(PARTS / 'SHA256SUMS', 'fa27036aeab9f1d1e07ca1315719087b62b92c95748a8b8bca20c0c5552d058f')
    OUT.mkdir(exist_ok=True, parents=True)
    files = catalog(english, french, segments)
    prefetch(files, english, french)
    shared = sum(end-start for spans in segments.values() for start, end, i, _ in spans if i == 1)
    print(f'French disc: {len(files)} verified files, {shared:,} shared archive bytes')


if __name__ == '__main__':
    main()
