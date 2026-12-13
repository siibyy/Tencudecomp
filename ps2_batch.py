# ps2_batch.py - Scan semua jal di SLUS PS2, auto-decompile 50 fungsi
import struct, subprocess
PATH="/sdcard/Download/Tenchu - Wrath of Heaven/SLUS_203.97"
data=open(PATH,"rb").read()
seen=set(); funcs=[]
for i in range(0, 200000):
    off=0x80+i*4
    if off+4>len(data): break
    w=struct.unpack("<I", data[off:off+4])[0]
    if (w>>26)==0x03:
        t=(w&0x3ffffff)*4
        if 0x00100000 <= t < 0x00500000 and t not in seen:
            seen.add(t); funcs.append(t)
print(f"Total fungsi unik ketemu dari jal: {len(funcs)}")
print(f"10 pertama: {[hex(x) for x in funcs[:10]]}")
for a in funcs[:50]:
    out=subprocess.run(["python3","ps2_func.py",hex(a),"64"],capture_output=True,text=True).stdout
    open(f"src_ps2/FUN_{a:08X}.c","w").write(out)
    print(f"OK 0x{a:08x}")
