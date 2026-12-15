from pathlib import Path
import re
root=Path(__file__).resolve().parents[1]
folder=root/'BEAR.EXE'
a='0049f829'
text=(root/'tools'/(a+'.c')).read_text()
(folder/'functions'/(a+'.c')).write_text(text)
full=folder/'reconstructed.c'
full.write_text(re.sub(r'/\* BEAR.EXE 0049f829 .*?(?=/\* BEAR.EXE 0049fa05 )',text+'\n',full.read_text(),count=1,flags=re.S))
index=folder/'functions.tsv'
rows=index.read_text().splitlines()
for k,line in enumerate(rows):
    if line.startswith(a+'\t'):
        fields=line.split('\t')
        fields[1:3]=['crt_pow','manual']
        fields[5:]=['double __cdecl crt_pow(double x, double y)','Ghidra overlapping input varnodes, manually reconstructed from x87 assembly']
        rows[k]='\t'.join(fields)
index.write_text('\n'.join(rows)+'\n')
