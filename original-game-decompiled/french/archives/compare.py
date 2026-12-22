"""Cross-check packed extents, script misses and media against the English listings and disc inputs."""
import argparse
from collections import Counter
import csv
from hashlib import sha256
import json
import mmap
from pathlib import Path
import struct

if not __debug__:
    raise RuntimeError("Run without -O so validation checks are active.")
BASE = Path(__file__).resolve().parents[2]


def read(file):
    return json.loads(file.read_text(encoding='utf-8'))


def packed(disc, data, source, english):
    """Match names within a volume and compare their exact compressed bytes at both offsets."""
    previous = {r['archive']: r for r in read(english / 'archives.json')}
    old = {(r['archive'], r['path']): r for r in read(english / 'members.json')}
    new = read(data / 'members.json')
    copies = []
    for volume in read(data / 'archives.json'):
        archive = volume['archive']
        en = previous[archive]
        if archive == 'cd':
            parts = sorted((source / 'large-files').glob('cd.sar.part-*'))
            original = b''.join(p.read_bytes() for p in parts)
        else:
            name = en['file'].removeprefix('../disc/')
            original = (source / 'original-game/disc' / name).read_bytes()
        assert sha256(original).hexdigest() == en['sha256']
        with (disc / volume['file']).open('rb') as fp, mmap.mmap(fp.fileno(), 0, access=mmap.ACCESS_READ) as localized:
            assert sha256(localized).hexdigest() == volume['sha256']
            for row in new:
                if row['archive'] != archive:
                    continue
                other = old.get((archive, row['path']))
                if not other or other['sha256'] != row['sha256']:
                    continue
                start, size, offset = row['offset'], row['packed'], other['offset']
                assert other['packed'] == size and original[offset:offset+size] == localized[start:start+size]
                copies.append([archive, row['block'], start, size, other['block'], offset])
    with (data / 'identical.tsv').open('w', encoding='utf-8', newline='') as fp:
        writer = csv.writer(fp, delimiter='\t', lineterminator='\n')
        writer.writerow(['archive', 'frenchBlock', 'frenchOffset', 'packedBytes', 'englishBlock', 'englishOffset'])
        writer.writerows(copies)
    return dict(blocks=len(copies), packedBytes=sum(row[3] for row in copies))


def media(data, scratch, english):
    counts, pcm = Counter(), 0
    for z in read(data / 'members.json'):
        if 'rate' not in z:
            continue
        path = scratch / 'blocks' / z['archive'] / f"{z['block']:04d}.bin"
        b = path.read_bytes()
        assert sha256(b).hexdigest() == z['sha256']
        assert z['size'] == len(b) == struct.unpack_from('<I', b, 4)[0] + 8
        assert z['align'] == z['channels'] * z['bits'] // 8
        start = 12
        for tag, pos, size in z['chunks']:
            assert pos == start + 8 and pos + size <= len(b)
            start = pos + size + size % 2
        assert start == len(b)
        (chunk,) = [item for item in z['chunks'] if item[0] == 'data']
        assert chunk[2] % z['align'] == 0
        pcm += chunk[2]
        counts[' '.join(c[0] for c in z['chunks'])] += 1
    en = {r['path']: r for r in read(english / 'smacker.json')}
    fr = read(data / 'smacker.json')
    assert set(en) == {r['path'] for r in fr}
    changed, schedules = Counter(), []
    errors = []
    for movie in fr:
        other = en[movie['path']]
        for key in ('width', 'height', 'frames', 'usPerFrame', 'indexSha256', 'paletteSha256', 'pcmSha256'):
            changed[key] += movie[key] != other[key]
        if movie['pcmBytes']:
            errors.append(abs(movie['frames']*movie['usPerFrame']*44100 - movie['pcmBytes']*1000000))
        if movie['frames'] != other['frames'] or movie['usPerFrame'] != other['usPerFrame']:
            schedules.append(dict(path=movie['path'], frenchBlock=movie['block'], englishBlock=other['block'],
                                  frenchFrames=movie['frames'], englishFrames=other['frames'],
                                  frenchUsPerFrame=movie['usPerFrame'], englishUsPerFrame=other['usPerFrame']))
    return dict(waveChunkOrders=counts, wavePcmBytes=pcm, moviePcmBytes=sum(r['pcmBytes'] for r in fr),
                movieDifferences=changed, changedSchedules=schedules,
                maxMoviePcmDurationDifferenceUsCeiling=(max(errors)+44099)//44100)


def sound_links(data):
    members = {z['path']: z for z in read(data / 'members.json') if z['path'].endswith('.wav')}
    catalog = read(data / 'resources.json')
    unresolved = read(data.parent / 'scenes/unresolved.json')
    known = []
    for missing, corrected in ((1000159, 1000159), (3100322, 3100332), (8100785, 3100785)):
        entry = catalog[str(corrected)]
        if missing == 1000159:
            assert entry['path'] == r'EH\EZFXLC02.wav' and not entry['archive']
            path = r'eh\ezfxcl02.wav'
        else:
            assert str(missing) not in catalog
            path = entry['path'].lower()
        target = members[path]
        uses = [r for r in unresolved if r['resourceId'] == missing]
        assert len(uses) == (2 if missing == 1000159 else 1)
        known.append(dict(originalId=missing, correctedId=corrected, path=path,
                          archive=target['archive'], block=target['block'], uses=uses))
    return known


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('disc', type=Path, help='Root of the extracted French CD')
    parser.add_argument('scratch', type=Path, help='Private working directory from recover.py')
    parser.add_argument('output', type=Path, help='Text listings from recover.py and movies.py')
    parser.add_argument('--source', type=Path, default=BASE.parent, help='Project root with English build inputs')
    args = parser.parse_args()
    english = BASE / 'authored-content/archives'
    data = args.output / 'archives'
    stats = dict(identical=packed(args.disc, data, args.source, english),
                 media=media(data, args.scratch, english), soundCorrections=sound_links(data))
    (data / 'comparison.json').write_text(json.dumps(stats, indent=2) + '\n', encoding='utf-8')
    print(stats['identical'], stats['media']['movieDifferences'])


if __name__ == '__main__':
    main()
