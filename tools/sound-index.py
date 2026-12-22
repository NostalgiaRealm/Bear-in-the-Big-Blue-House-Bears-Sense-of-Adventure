"""Generate diagnostic lookups and movie byte intervals for each retail edition."""
from pathlib import Path
import argparse
import json

parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument('--edition', choices=['en','fr','both'], default='both')
args = parser.parse_args()
base = Path(__file__).resolve().parents[1]
for edition, suffix in [('', ''), ('french', '-fr')]:
    if args.edition not in ('both', 'fr' if edition else 'en'):
        continue
    src = base / 'original-game-decompiled' / edition / 'archives'
    rows = json.loads((src / 'members.json').read_text())
    defs = json.loads((src / 'resources.json').read_text())
    lookup = {(r.get('archive'), r.get('block')): r['id'] for r in defs.values()}
    sounds, movies = {}, []
    for row in rows:
        a, i, name = row['archive'], row['block'], row['path'].lower()
        resource = lookup.get((a, i))
        if a in ('sfx', 'vo') and name.endswith('.wav'):
            # Both discs transpose two letters in the catalog. The sound is
            # block 40 in English and block 115 in French.
            if name == r'eh\ezfxcl02.wav':
                resource = 1000159
            sounds[name] = [a, i, resource]
        elif name.endswith('.smk'):
            # The compact English index retains the verified playback size only.
            assert row['size'] == row.get('packed', row['size'])
            movies.append([row['offset'], row['offset'] + row['size'], name, i, resource])
    assert sounds[r'eh\ezfxcl02.wav'][2] == 1000159 and len(movies) == 283
    (base / 'source/host').mkdir(parents=True, exist_ok=True)
    with (base / f'source/host/sound-index{suffix}.js').open('w') as f:
        print('// Generated from verified retail path, block and ID tables by tools/sound-index.py.', file=f)
        for name, value in [('sounds', sounds), ('movies', movies)]:
            print('export const '+name+' = '+json.dumps(value, separators=(',', ':'))+';', file=f)
