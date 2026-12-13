import os, struct, subprocess, re
os.makedirs("src_ps2", exist_ok=True)
PATH="uploads/SLUS_203.97"
if not os.path.exists(PATH):
    PATH="/sdcard/Download/Tenchu - Wrath of Heaven/SLUS_203.97"
data=open(PATH,"rb").read()
print(f"File: {PATH} {len(data)} byte")

# 1. Scan semua jal di SEMUA file (bukan cuma 200k pertama)
funcs=set()
for off in range(0, len(data)-4, 4):
    w=struct.unpack("<I", data[off:off+4])[0]
    if (w>>26)==0x03:
        t=(w&0x3ffffff)*4
        if 0x00100000 <= t < 0x00500000:
            funcs.add(t)
funcs=sorted(funcs)
print(f"Total fungsi unik: {len(funcs)}")
open("func_list.txt","w").write("\n".join(hex(x) for x in funcs))

# 2. Siapin ps2_func yang path-nya udah bener ke uploads
code=open("ps2_func.py").read()
code=re.sub(r'["\'][^"\']*SLUS[^"\']*["\']', f'"{PATH}"', code)
code=re.sub(r'["\'][^"\']*/sdcard/[^"\']*["\']', f'"{PATH}"', code)
open("ps2_func_upload.py","w").write(code)

# 3. Batch semua
done=0
for i,a in enumerate(funcs):
    name=f"src_ps2/FUN_{a:08X}.c"
    if os.path.exists(name) and os.path.getsize(name)>100:
        done+=1
        continue
    r=subprocess.run(["python3","ps2_func_upload.py",hex(a),"64"],capture_output=True,text=True)
    open(name,"w").write(r.stdout)
    done+=1
    if done%100==0:
        print(f"OK {done} / {len(funcs)} - terakhir 0x{a:08x}")
print(f"SELESAI! {done} / {len(funcs)}")
