"""Cross-reference Wine's CreateFile probes with the member and declaration indices."""
from resources import *
import gzip,sys
source=Path(sys.argv[1]) if len(sys.argv)>1 else Path('../retail/play.log.gz')
rows=gzip.open(source,'rt',encoding='latin1') if source.suffix=='.gz' else source.open(encoding='latin1')
entries={z['path']:z for z in json.load(open('members.json'))}
catalog=defaultdict(list)
for z in json.load(open('declarations.json')):
    if 'path' in z:catalog[z['path'].lower()].append(z['id'])
observed=[]
for i,line in enumerate(rows,1):
    if 'CreateFileA(' not in line or 'Call KERNEL32.' not in line or not 'ret=0048cdf4' in line: continue
    path=line.split('"')[1].replace('\\\\','\\').replace('/','\\')
    if not path.lower().startswith('d:\\bear\\'):continue
    relative=path[8:]; key=relative.lower()
    z=entries.get(key,{})
    observed.append(dict(line=i,clock=line.split(':')[0],request=relative,resourceIDs=catalog.get(key,[]),archive=z.get('archive'),block=z.get('block')))
dump('observed-opens.json',observed)
print('probes',len(observed),'matched',sum(x['archive']!=None for x in observed),'absent',Counter(x['request'] for x in observed if x['archive']==None).most_common(10))
