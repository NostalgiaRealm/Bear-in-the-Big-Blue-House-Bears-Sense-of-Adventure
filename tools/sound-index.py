"""Generate a small diagnostic lookup. Never used to select or decode media."""
from pathlib import Path
import json
base=Path(__file__).resolve().parents[1]
src=base/'original-game-decompiled/archives'
rows=json.loads((src/'members.json').read_text())
defs=json.loads((src/'resources.json').read_text())
lookup={(r.get('archive'),r.get('block')):r['id'] for r in defs.values()}
# The corrected Treelo catalog entry refers to the CL spelling on the CD.
lookup[('sfx', 40)] = 1000159
sounds={}; movies=[]
for row in rows:
    a,i=row['archive'],row['block']; id=lookup.get((a,i))
    if a in ('sfx','vo') and row['path'].endswith('.wav'):
        sounds[row['path']]=[a,i,id]
    elif row['path'].endswith('.smk'):
        movies.append([row['offset'],row['offset']+row['size'],row['path'],i,id])
with (base/'source/host/sound-index.js').open('w') as f:
    print('// Generated from verified retail path, block and ID tables by tools/sound-index.py.',file=f)
    for name,value in [('sounds',sounds),('movies',movies)]:
        print('export const '+name+' = '+json.dumps(value,separators=(',',':'))+';',file=f)
