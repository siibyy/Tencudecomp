# Scan fungsi dari .text tanpa simbol: cari prologue MW MIPS
# Prologue MW: addiu sp,sp,-X  +  sw ra, Y(sp)  atau  addiu sp,sp,-X doang
import struct
with open("orig/SLUS_203.97","rb") as f:
    data=f.read()
# .text di offset 0x80, vaddr 0x00100000, size 0x3F8001
TEXT_OFF=0x80
TEXT_VADDR=0x00100000
TEXT_SIZE=0x3F8001
text=data[TEXT_OFF:TEXT_OFF+TEXT_SIZE]
funcs=[]
for i in range(0, len(text)-8, 4):
    w1=struct.unpack("<I", text[i:i+4])[0]
    w2=struct.unpack("<I", text[i+4:i+4+4])[0]
    # addiu sp,sp,imm negatif: 0x27BDxxxx, imm & 0x8000
    if (w1 & 0xFFFF0000)==0x27BD0000 and (w1 & 0x8000):
        # cek w2: sw ra, ... = 0xAFBFxxxx  atau sw s0.. = 0xAFB0xxxx
        if (w2>>16)==0xAFBF or (w2>>16)==0xAFB0:
            funcs.append(TEXT_VADDR+i)
print(f"Total candidate funcs (prologue): {len(funcs)}")
# hitung size: jarak ke prologue berikutnya
for idx, addr in enumerate(funcs[:5]):
    nxt = funcs[idx+1] if idx+1 < len(funcs) else TEXT_VADDR+TEXT_SIZE
    print(f"FUNC_{addr:08X} size={nxt-addr} bytes")
# cari 10 fungsi terkecil
sizes=[]
for idx, addr in enumerate(funcs):
    nxt = funcs[idx+1] if idx+1 < len(funcs) else TEXT_VADDR+TEXT_SIZE
    sizes.append((nxt-addr, addr))
sizes.sort()
print("--- 10 FUNGSI TERKECIL ---")
for sz, addr in sizes[:10]:
    print(f"FUN_{addr:08X} size={sz} ({sz//4} instr)")
# simpan
with open("config/functions.csv","w") as out:
    out.write("addr,size,status\n")
    for sz, addr in sorted([(s,a) for s,a in sizes]):
        out.write(f"0x{addr:08X},{sz},UNMATCHED\n")
print("Saved config/functions.csv")
