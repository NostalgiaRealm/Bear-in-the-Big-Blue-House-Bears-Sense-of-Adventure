"""Re-run the retail executable's original loader on every block in each volume."""
from resources import *
import subprocess,os,pefile,sys
temp=Path(os.environ['RET_WORK'])/'probe'
src=Path('../disc/SUPPORT/W32/BEAR/BEAR.EXE')
original=src.read_bytes()
assert hashlib.sha256(original).hexdigest()=='28e294b9cd3c98188f96a7d96b6a64e82f2b72c4e596769665ddd100d06bba9a'
subprocess.run(['as','--32','retail-probe.s','-o',temp/'probe.o'],check=True)
subprocess.run(['ld','-m','elf_i386','--oformat','binary','-T','retail-probe.ld',temp/'probe.o','-o',temp/'probe.bin'],check=True)
test=(temp/'probe.bin').read_bytes()
assert len(test)<=498
off=pefile.PE(data=original).get_offset_from_rva(0x9b5f0)
(temp/'probe.exe').write_bytes(original[:off]+test+original[off+len(test):])
byName={z['path'].lower():z['path'] for z in json.load(open('declarations.json')) if 'path' in z}
result=[]
for vol in json.load(open('archives.json')):
 a=vol['archive']
 rows=[z for z in json.load(open('members.json')) if z['archive']==a]
 print('testing',a,len(rows),flush=True)
 with (temp/'lookup.dat').open('wb') as f:
  for z in rows:
   path=byName.get(z['path'],z['path'])
   assert len(path)<256 and z['size']<64*1024*1024
   f.write(struct.pack('<I256s',z['size'],path.encode('ascii')))
 (temp/'volume.sar').unlink(missing_ok=True)
 (temp/'volume.sar').symlink_to(Path(vol['file']).resolve())
 (temp/'answer.dat').unlink(missing_ok=True)
 run=subprocess.run(['wine','probe.exe'],cwd=temp,timeout=120)
 with (temp/'answer.dat').open('rb') as f:
  for z in rows:
   rawBytes=f.read(z['size'])
   assert len(rawBytes)==z['size'],(z['block'],z['path'],run.returncode,len(rawBytes))
   sha=hashlib.sha256(rawBytes).hexdigest()
   record=dict(archive=a,block=z['block'],requested=byName.get(z['path'],z['path']),retailSha256=sha,match=z['sha256']==sha)
   result.append(record)
  assert f.read()==b''
 assert not run.returncode
 (temp/'answer.dat').unlink()
 (temp/'volume.sar').unlink()
dump('retail-hashes.json',result)
print('Rows compared:',len(result),'Matches:',sum(z['match'] for z in result))
