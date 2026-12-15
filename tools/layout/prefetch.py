"""Build seekable, content-addressed cache hints. Ranges end before b."""
from pathlib import Path
import json, hashlib
root=Path('original-game-decompiled')
sources={m['archive']+'.sar':root/'archives'/m['file'] for m in json.loads((root/'archives/archives.json').read_text())}
sources['HI.FND']=root/'disc/HI.FND'
profiles=json.loads(Path('tools/layout/read-ahead.json').read_text())
for name,ranges in profiles.items():
 with open('public/game/'+name+'.bin','wb') as bundle:
  for path,a,b in ranges:
   with sources[path].open('rb') as f:
    f.seek(a)
    data=f.read(b-a)
    assert len(data)==b-a
    bundle.write(data)
 data=Path(bundle.name).read_bytes()
 print(name,len(ranges),'ranges',len(data),'bytes')
 profiles[name]=dict(ranges=ranges,size=len(data),key=hashlib.sha256(data).hexdigest()[:16])
Path('source/web/startup.js').write_text('// Generated from tools/layout/read-ahead.json. End offsets exclusive.\nexport const packs = '+json.dumps(profiles,separators=(',',':'))+';\n')
