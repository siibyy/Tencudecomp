import os, re, collections
files=os.listdir("src_ps2")
c=collections.Counter(); bad=[]
tot=0
for f in files:
    txt=open(f"src_ps2/{f}").read()
    for m in re.finditer(r'unknown op=0x([0-9a-f]+)', txt):
        tot+=1; c[m.group(1)]+=1
        if f not in bad: bad.append(f)
print(f"Total file: {len(files)}")
print(f"Total unknown: {tot}")
print(f"Fungsi ada unknown: {len(bad)}")
print("Paling sering:")
for k,v in c.most_common(15):
    print(f" op=0x{k} : {v} kali")
print("Contoh fungsi:")
for f in bad[:10]: print(" ",f)
