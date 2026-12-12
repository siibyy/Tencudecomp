import struct, sys
f=open("orig/SLUS_203.97","rb").read()
addr=int(sys.argv[1],16); size=int(sys.argv[2])
# mapping VA -> file offset: VA 0x100000 -> file 0x1000? kita pake rumus dari ELF tadi
# SEG0: vaddr 0x100000, file offset 0x1000? Dari hasil tadi: VA 0x101EBC -> file 0x1F3C
# Jadi file_off = addr - 0x100000 + 0xD80? Simpel: file_off = addr - 0x100000 + 0xD80? 
# Kita pake yang udah kebukti: 0x101EBC -> 0x1F3C
file_off = addr - 0x101EBC + 0x1F3C
data=f[file_off:file_off+size]
def dec(w, a):
    op=(w>>26)&0x3F; rs=(w>>21)&0x1F; rt=(w>>16)&0x1F; rd=(w>>11)&0x1F; sh=(w>>6)&0x1F; fn=w&0x3F; imm=w&0xFFFF
    if imm>=0x8000: imm-=0x10000
    R=lambda n: ["$zero","$at","$v0","$v1","$a0","$a1","$a2","$a3","$t0","$t1","$t2","$t3","$t4","$t5","$t6","$t7","$s0","$s1","$s2","$s3","$s4","$s5","$s6","$s7","$t8","$t9","$k0","$k1","$gp","$sp","$fp","$ra"][n]
    if w==0: return "nop"
    if op==0:
        if fn==0: return f"sll {R(rd)}, {R(rt)}, {sh}"
        if fn==2: return f"srl {R(rd)}, {R(rt)}, {sh}"
        if fn==8: return f"jr {R(rs)}"
        if fn==36: return f"and {R(rd)}, {R(rs)}, {R(rt)}"
        if fn==37: return f"or {R(rd)}, {R(rs)}, {R(rt)}"
        if fn==45: return f"move {R(rd)}, {R(rs)}"
        return f"R fn={fn} {R(rd)},{R(rs)},{R(rt)}"
    if op==9: return f"addiu {R(rt)}, {R(rs)}, {imm}"
    if op==13: return f"ori {R(rt)}, {R(rs)}, 0x{w&0xFFFF:04X}"
    if op==15: return f"lui {R(rt)}, 0x{w&0xFFFF:04X}"
    if op==5: return f"bne {R(rs)}, {R(rt)}, -> 0x{a+4+imm*4:08X}"
    if op==4: return f"beq {R(rs)}, {R(rt)}, -> 0x{a+4+imm*4:08X}"
    return f"op={op} {R(rs)},{R(rt)} imm={imm}"
for i in range(0,size,4):
    w=struct.unpack("<I", data[i:i+4])[0]
    a=addr+i
    print(f"0x{a:08X}: {w:08X}  {dec(w,a)}")
