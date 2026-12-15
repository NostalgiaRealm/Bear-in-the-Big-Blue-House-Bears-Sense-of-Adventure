from resources import *
import subprocess,os

volumes=json.load(open('archives.json'))
entries=json.load(open('members.json'))
decl=json.load(open('declarations.json'))
casts=json.load(open('sequences.json'))
retail=json.load(open('retail-hashes.json'))
assert len(retail)==len(entries)==sum(v['blockTable']['count'] for v in volumes)
assert all((a['archive'],a['block'],a['sha256'])==(b['archive'],b['block'],b['retailSha256']) for a,b in zip(entries,retail))
assert all(z['match'] for z in retail)
library=next(work.glob("StormLib-*"))/"build"
def names(vol):
    table=subprocess.check_output([work/'extract',vol['file'],work/'candidates.txt'],env={**os.environ,'LD_LIBRARY_PATH':str(library.resolve())})
    original=(work/(vol['archive']+'.tsv')).read_bytes().splitlines()
    def fields(lines):
        return [row.lower() for row in lines]
    assert fields(table.splitlines())==fields(original)
for volume in volumes:names(volume)
allpaths=defaultdict(list)
for z in entries:allpaths[z['path'].lower()].append(z)
aliases=defaultdict(list)
for z in decl:
    if 'path' in z:
        aliases[z['path'].lower()].append(z['id'])
    if z['op']=='r':
        assert all(any(d['id']==i and d.get('archive') for d in decl) for i in z['choices'])
dump('absent-paths.json',[z for z in decl if 'path' in z and not z['archive']])
dump('aliases.json',{k:v for k,v in aliases.items() if len(v)>1})
dump('outside-catalog.json',[dict(archive=z['archive'],block=z['block'],path=z['path']) for z in entries if z['path'] not in aliases])
movies=[]
for z in entries:
    if 'microseconds' in z:
        p=work/'smks'/('%04d.bin.tsv'%z['block'])
        assert not p.with_suffix('.log').stat().st_size
        src,w,h,n,us,pcmBytes,indices,palette,pcm=p.read_text().strip().split('\t')
        for k,v in zip(('width','height','frames','microseconds'),(w,h,n,us)):assert int(v)==z[k]
        assert bool(z['audio'])==bool(int(pcmBytes)) and not z['padding']
        movies.append(dict(block=z['block'],path=z['path'],width=int(w),height=int(h),frames=int(n),usPerFrame=int(us),
                           pcmBytes=int(pcmBytes),indexSha256=indices,paletteSha256=palette,pcmSha256=pcm))
dump('smacker.json',movies)
totals=dict(archives=len(volumes),blocks=len(entries),retailMatches=len(retail),packedBytes=sum(z['packed'] for z in entries),
            extractedBytes=sum(z['size'] for z in entries),types=dict(Counter(z['path'].split('.')[-1] for z in entries)),
            includes=len(json.load(open('includes.json'))),declarations=len(decl),distinctIDs=len(set(z['id'] for z in decl)),
            declaredTypes=dict(Counter(z['op'] for z in decl)),missing=dict(Counter(z['op'] for z in decl if 'path' in z and not z['archive'])),
            unreferencedByDirectives=sum(z['path'] not in aliases for z in entries),
            sequences=len(casts),director={k:sum(z[k] for z in casts) for k in ('bytes','parsed','tail','frameCount','pathCount','drawCount','castCount')},
            movies=len(movies),frames=sum(z['frames'] for z in movies),pcmBytes=sum(z['pcmBytes'] for z in movies),
            silent=sum(not z['pcmBytes'] for z in movies),audioWav=dict(Counter('%sHz/%s-bit/%sch'%(z['rate'],z['bits'],z['channels']) for z in entries if 'rate' in z)))
dump('summary.json',totals)
print(json.dumps(totals,indent=2))
