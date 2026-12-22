"""Reconstruct the French Stucco catalog, archive contents, artwork and scene listings."""
import argparse
from collections import Counter, defaultdict
from contextlib import chdir
import json
from pathlib import Path
import re
import runpy
import shutil
import sys

if not __debug__:
    raise RuntimeError("Run without -O so input and byte coverage checks are active.")
sys.dont_write_bytecode = True
HERE = Path(__file__).resolve().parent
BASE = HERE.parents[1]
TOOLS = BASE / 'scripts'
ENGLISH = BASE / 'authored-content'
sys.path[:0] = [str(HERE), str(TOOLS / 'archives'), str(TOOLS / 'scenes'), str(HERE.parent / 'scenes')]
import mpq
from resources import raw, dump, probe
import director
from maps import recover_maps


def read_json(path):
    return json.loads(Path(path).read_text(encoding='utf-8'))


def index(dll, disc):
    volumes, members = [], []
    names = defaultdict(list)
    for file in mpq.FILES:
        vol, rows = mpq.extract(dll, disc, file, probe)
        volumes.append(vol)
        members.extend(rows)
        for row in rows:
            names[row['path'].lower()].append(row)
    collisions = {k: [[z['archive'], z['block']] for z in v] for k, v in names.items() if len(v) > 1}
    assert set(collisions) == {'(listfile)'}
    dump('archives.json', volumes)
    dump('members.json', members)
    dump('collisions.json', collisions)
    return members, names


def records(source, ignored):
    block = source['block']
    data = raw('info', block)
    comment = ''
    for number, line in enumerate(re.finditer(rb'[^\n]*\n|[^\n]+$', data), 1):
        content = line.group().decode('cp1252').strip()
        if '\r' in content:
            first, fragment = content.split('\r', 1)
            assert first.startswith('#') and fragment.startswith('(') and source['path'] == 'vo.txt'
            ignored.append(dict(sourceBlock=block, offset=line.start()+len(first)+1,
                                op=fragment[0], text=fragment))
        if content.startswith('#'):
            comment = content[1:].strip().replace('\r', ' ')
        elif content:
            yield dict(sourceBlock=block, offset=line.start(), bytes=len(line.group()),
                       line=number, comment=comment), re.sub(r',\s+', ',', content).split()
            comment = ''


def operands(vector):
    return list(map(int, vector.split(',')))


def instruction(row, op, id_text, *args, names):
    row.update(op=op, id=int(id_text))
    if op == 'r':
        row.update(choices=list(map(int, args)))
    elif op == 'n':
        value, = args
        row.update(value=int(value))
    else:
        path, *args = args
        target = names.get(path.lower(), [{}])
        item, = target
        row.update(path=path, archive=item.get('archive'), block=item.get('block'))
        if op in ('a', 'b', 'v'):
            size, hot, *args = args
            row.update(size=operands(size), hotspot=operands(hot))
            if op == 'a':
                frames, fps, *args = args
                row.update(frames=int(frames), fps=int(fps))
            mode, *args = args
            row.update(mode=int(mode))
            if args:
                margins, = args
                row.update(margins=operands(margins))
        elif op == 'c':
            fps, other = args
            row.update(fps=int(fps), companion=int(other))
        else:
            assert op in ('d', 's') and not args
    return row


def decode(names, members):
    catalog, declarations, includes, duplicate, ignored = {}, [], [], [], []
    aliases = defaultdict(list)
    for ref, (op, path) in records(names['resource.txt'][0], ignored):
        item, = names[path.lower()]
        assert op == '@include' and item['archive'] == 'info'
        includes.append(dict(**ref, op=op, path=path, block=item['block']))
        for ref, fields in records(item, ignored):
            row = instruction(ref, *fields, names=names)
            key = row['id']
            if key in catalog:
                duplicate.append([catalog[key], row])
            catalog.setdefault(key, row)
            declarations.append(row)
            if 'path' in row:
                aliases[row['path'].lower()].append(key)
    for row in declarations:
        if row['op'] == 'r':
            assert all(catalog[i].get('archive') for i in row['choices'])
    absent = [r for r in declarations if 'path' in r and not r['archive']]
    outside = [{k: entry[k] for k in ('archive', 'block', 'path')}
               for entry in members if entry['path'].lower() not in aliases]
    dump('includes.json', includes)
    dump('ignored.json', ignored)
    dump('declarations.json', declarations)
    dump('resources.json', dict(sorted(catalog.items())))
    dump('duplicate-ids.json', duplicate)
    dump('absent-paths.json', absent)
    dump('outside-catalog.json', outside)
    dump('aliases.json', {k: v for k, v in aliases.items() if len(v) > 1})
    return catalog, declarations


def differences(members, declarations):
    def group(rows):
        result = defaultdict(dict)
        for row in rows:
            result[row['archive']][row['path'].lower()] = row
        return result

    en = group(read_json(ENGLISH / 'archives/members.json'))
    fr = group(members)
    archive_changes = {}
    for volume, entries in fr.items():
        english = en[volume]
        counts = Counter()
        changes = []
        for name in sorted(english.keys() | entries.keys()):
            old, new = english.get(name), entries.get(name)
            if old and new and old['sha256'] == new['sha256']:
                counts['identical'] += 1
                continue
            status = 'changed' if old and new else 'added' if new else 'removed'
            counts[status] += 1
            changes.append(dict(status=status, path=name,
                                englishBlock=old and old['block'], frenchBlock=new and new['block']))
        archive_changes[volume] = dict(counts=counts, differences=changes)

    # Compare in include order, preserving duplicate IDs. Block numbers and script offsets move.
    ops = read_json(ENGLISH / 'archives/declarations.json')
    changes = []
    for old, new in zip(ops, declarations, strict=True):
        assert old['id'] == new['id'] and old['op'] == new['op']
        for field in sorted((old.keys() | new.keys()) - {'sourceBlock', 'offset', 'block'}):
            if old.get(field) != new.get(field):
                changes.append(dict(id=old['id'], op=old['op'], field=field,
                                    english=old.get(field), french=new.get(field)))
    dump('differences.json', dict(archives=archive_changes, declarations=changes))
    print('Compared by path:', {k: dict(v['counts']) for k, v in archive_changes.items()})
    print('Instruction changes:', changes)


def summary(members, catalog, declarations):
    casts = read_json('sequences.json')
    images = read_json('artwork.json')
    movies = [r for r in members if 'microseconds' in r]
    assert all(r['padding'] == 0 for r in movies)
    assert all(t['index'] == 0 and t['raw'] == '0xe0005622' for r in movies for t in r['audio'])
    assert all(r['format'] == 1 for r in members if 'rate' in r)
    assert all(a['extra'] == 0 for r in casts for a in read_json(r['file'])['assets'])
    totals = dict(archives=len(mpq.FILES), blocks=len(members),
                  packedBytes=sum(r['packed'] for r in members),
                  extractedBytes=sum(r['size'] for r in members),
                  types=Counter(r['path'].split('.')[-1] for r in members),
                  includes=len(read_json('includes.json')), declarations=len(declarations),
                  distinctIDs=len(catalog), declaredTypes=Counter(r['op'] for r in declarations),
                  missing=Counter(r['op'] for r in read_json('absent-paths.json')),
                  unreferencedByDirectives=len(read_json('outside-catalog.json')),
                  pcx=len(images), animationFrames=sum(len(a['frameSha256']) for r in images for a in r['animations']),
                  sequences=len(casts),
                  director={k: sum(z[k] for z in casts) for k in
                            ('bytes', 'parsed', 'tail', 'frameCount', 'pathCount', 'drawCount', 'castCount')},
                  movies=len(movies), frames=sum(r['frames'] for r in movies),
                  silent=sum(not r['audio'] for r in movies),
                  movieFramePeriodsUs=Counter(r['microseconds'] for r in movies),
                  audioWav=Counter(f"{r['rate']}Hz/{r['bits']}-bit/{r['channels']}ch"
                                   for r in members if 'rate' in r))
    dump('summary.json', totals)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('disc', type=Path, help='Root of the extracted French CD')
    parser.add_argument('library', type=Path, help='Built libstorm.so from the pinned revision')
    parser.add_argument('scratch', type=Path, help='Private working directory for decompressed blocks')
    parser.add_argument('output', type=Path, help='Directory to receive only text listings')
    args = parser.parse_args()
    disc, scratch, out = (p.resolve() for p in (args.disc, args.scratch, args.output))
    assert scratch != out and not scratch.is_relative_to(out)
    dll = mpq.open_library(args.library.resolve())
    scratch.mkdir(parents=True, exist_ok=True)
    with chdir(scratch):
        members, names = index(dll, disc)
        catalog, declarations = decode(names, members)
        differences(members, declarations)
        runpy.run_path(str(TOOLS / 'archives/artwork.py'))
        director.generate()
        summary(members, catalog, declarations)
        recover_maps(members, catalog, ENGLISH)
        for folder in ('archives', 'scenes'):
            (out / folder).mkdir(exist_ok=True, parents=True)
        for file in ('archives', 'members', 'collisions', 'includes', 'ignored', 'declarations', 'resources',
                     'duplicate-ids', 'absent-paths', 'outside-catalog', 'aliases', 'differences', 'artwork',
                     'sequences', 'summary'):
            shutil.copyfile(file + '.json', out / 'archives' / (file + '.json'))
        (out / 'archives/sequences').mkdir(exist_ok=True)
        for row in read_json('sequences.json'):
            shutil.copyfile(row['file'], out / 'archives' / row['file'])
        for file in ('events.tsv', 'maps.tsv', 'summary.json', 'unresolved.json'):
            shutil.copyfile(Path('scenes', file), out / 'scenes' / file)
        (out / 'scenes/maps').mkdir(exist_ok=True)
        for row in members:
            if row['path'].endswith('.map'):
                file = Path('scenes/maps', row['path'] + '.json')
                shutil.copyfile(file, out / file)


if __name__ == '__main__':
    main()
