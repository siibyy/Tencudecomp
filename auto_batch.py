# auto_batch.py - decompile 20 fungsi sekaligus, save ke src/
import csv, subprocess, os
rows=list(csv.DictReader(open("config/functions_7575.csv")))
todo=[r for r in rows if r.get("status","").strip()!="MATCHED"][:20]
print(f"Gas {len(todo)} fungsi TODO...")
for r in todo:
    addr=r["address"] if "address" in r else list(r.values())[0]
    size=r["size"] if "size" in r else "28"
    out=subprocess.run(["python3","decomp_full.py","ps1",addr,str(size)],capture_output=True,text=True).stdout
    name=f"src/FUN_{addr.replace('0x','').upper()}.c"
    open(name,"w").write(out)
    print(f"OK {addr} -> {name}")
print("DONE! Cek: ls src/ | wc -l")
