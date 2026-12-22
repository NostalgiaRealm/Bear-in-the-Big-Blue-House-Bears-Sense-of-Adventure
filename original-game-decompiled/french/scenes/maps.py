"""Decode French map streams with the shared Stucco reader and rebuild their cross-references."""
from collections import Counter
import csv
from hashlib import sha256
import json
from pathlib import Path
import decode as stucco
from resources import dump


def comparable(obj):
    """Compare serialized fields only. Paths, archive blocks and native addresses are edition-specific."""
    if isinstance(obj, dict):
        return {k: comparable(v) for k, v in obj.items() if k not in ('asset', 'assets', 'nativeRefs')}
    if isinstance(obj, (tuple, list)):
        return [comparable(v) for v in obj]
    return obj


def recover_maps(members, catalog, english):
    root = Path('scenes')
    (root / 'maps').mkdir(parents=True, exist_ok=True)
    stucco.arc = Path.cwd()
    files = [member for member in members if member['path'].endswith('.map')]
    en_members = json.loads((english / 'archives/members.json').read_text(encoding='utf-8'))
    en_maps = {member['path']: member for member in en_members if member['path'].endswith('.map')}
    assert {row['path'] for row in files} == set(en_maps)
    totals, unresolved = Counter(), Counter()
    misses, events = [], []
    with (root / 'maps.tsv').open('w', encoding='utf-8') as fp:
        for member in files:
            assert member['archive'] == 'info'
            print(member['block'], member['path'], sep='\t', file=fp)

    for member in files:
        block, name = member['block'], member['path']
        assert name.isascii() and name.islower() and name.isprintable()
        assert name == Path(name).name
        stream = stucco.Stream(block)
        scene = stream.node()
        assert scene['kind'] == 'BasicScreen'
        assert member['sha256'] == en_maps[name]['sha256'] == sha256(stream.b).hexdigest()
        en = json.loads((english / 'scenes/maps' / (name + '.json')).read_text(encoding='utf-8'))
        assert en['version'] == stream.version and en['classes'] == comparable(stream.t)
        assert comparable(en['root']) == comparable(scene), name
        tail = stream.b[stream.p:]
        assert len(tail) == en['remainingBytes'] and stream.p <= len(stream.b)
        totals.update(maps=1, bytes=len(stream.b), decoded=stream.p, tail=len(tail))
        for obj in stucco.walk(scene):
            totals[obj['kind']] += 1
            if 'destination' in obj:
                totals['transitions'] += 1

            def link(field, record):
                value = record.get(field)
                if not value:
                    return ''
                entry = catalog.get(value, {})
                if entry.get('choices'):
                    return 'redirect ' + str(entry['choices'])
                if not entry.get('archive'):
                    unresolved[value] += 1
                    misses.append(dict(scene=name, block=block, object=obj.get('name', ''),
                                       objectId=obj['id'], offset=record['at'], label=record.get('label', ''),
                                       field=field, resourceId=value, declaredPath=entry.get('path'),
                                       status='missing member' if 'path' in entry else 'undeclared ID'))
                return ':'.join(str(entry.get(k, '?')) for k in ('archive', 'block', 'path'))

            obj['asset'] = link('resource' if 'resource' in obj else 'background', obj)
            for e in obj.get('entries', []):
                totals['entries'] += 1
                e['assets'] = {k: link(k, e) for k in ('image', 'sound', 'overImage', 'overSound') if e[k]}
                events.append([name, block, obj['name'], obj['id'], e['at'], e['label'],
                               e['image'], e['sound'], *e['assets'].values()])
        dump(root / 'maps' / (name + '.json'),
             dict(block=block, version=stream.version, classes=stream.t, root=scene,
                  remainingBytes=len(tail), tailSha256=sha256(tail).hexdigest() if tail else None))
    with (root / 'events.tsv').open('w', encoding='utf-8', newline='') as fp:
        writer = csv.writer(fp, delimiter='\t', lineterminator='\n')
        writer.writerow('scene block object id offset label image sound targets...'.split())
        writer.writerows(events)
    en_summary = json.loads((english / 'scenes/summary.json').read_text(encoding='utf-8'))
    assert totals == en_summary['totals']
    assert {str(k): v for k, v in unresolved.items()} == en_summary['unresolved']
    dump(root / 'summary.json', dict(totals=totals, unresolved=unresolved, identicalEnglishMaps=len(en_maps)))
    dump(root / 'unresolved.json', misses)
    print(f"{len(files)} maps, {len(events)} entries, {len(misses)} unresolved fields ({len(unresolved)} IDs)")
