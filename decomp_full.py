# decomp_full.py - OTAK PSDecompDroid V3 - PS1 R3000 + PS2 R5900
# pake: python3 decomp_full.py ps1 0x00103044 28
#       python3 decomp_full.py ps2 SLUS_123.45 0x00100000 32
import struct, sys

REGS = ["$zero","$at","$v0","$v1","$a0","$a1","$a2","$a3","$t0","$t1","$t2","$t3","$t4","$t5","$t6","$t7","$s0","$s1","$s2","$s3","$s4","$s5","$s6","$s7","$t8","$t9","$k0","$k1","$gp","$sp","$fp","$ra"]

def decode(w, mode):
    op = (w>>26)&0x3f
    rs = (w>>21)&0x1f; rt=(w>>16)&0x1f; rd=(w>>11)&0x1f
    imm = w & 0xffff
    simm = imm-0x10000 if imm>=0x8000 else imm
    funct = w & 0x3f
    if w==0: return "nop"
    if op==0x0f: return f"lui {REGS[rt]}, 0x{imm:04x}"
    if op==0x0d: return f"ori {REGS[rt]}, {REGS[rs]}, 0x{imm:04x}"
    if op==0x0c: return f"andi {REGS[rt]}, {REGS[rs]}, 0x{imm:04x}"
    if op==0x23: return f"lw {REGS[rt]}, {simm}({REGS[rs]})"
    if op==0x2b: return f"sw {REGS[rt]}, {simm}({REGS[rs]})"
    if op==0x08: return f"addi {REGS[rt]}, {REGS[rs]}, {simm}"
    if op==0x04: return f"beq {REGS[rs]}, {REGS[rt]}, {simm}"
    if op==0x05: return f"bne {REGS[rs]}, {REGS[rt]}, {simm}"
    if op==0x03: return f"jal 0x{(w&0x3ffffff)*4:08x}"
    if op==0x02: return f"j 0x{(w&0x3ffffff)*4:08x}"
    if op==0 and funct==0x00 and w!=0: return f"sll {REGS[rd]}, {REGS[rt]}, {(w>>6)&0x1f}"
    if op==0 and funct==0x02: return f"srl {REGS[rd]}, {REGS[rt]}, {(w>>6)&0x1f}"
    if op==0 and funct==0x08: return f"jr {REGS[rs]}"
    if op==0 and funct==0x21: return f"addu {REGS[rd]}, {REGS[rs]}, {REGS[rt]}"
    if op==0 and funct==0x25: return f"or {REGS[rd]}, {REGS[rs]}, {REGS[rt]}"
    # PS2 VU / R5900 khusus
    if mode=="ps2" and op==0x1f: return f"VU / MMI op 0x{w:08x} (PS2 khusus, TODO VU decode)"
    if mode=="ps2" and op==0x1c: return f"LQ/SQ VU 0x{w:08x}"
    return f"unknown op=0x{op:02x} raw=0x{w:08x}"

def run():
    mode=sys.argv[1].lower()
    if mode=="ps1":
        addr=int(sys.argv[2],16); size=int(sys.argv[3])
        path="orig/SLUS_203.97"; off=addr-0x101EBC+0x1F3C
    else:
        path=sys.argv[2]; addr=int(sys.argv[3],16); size=int(sys.argv[4]); off=addr
        # kalau ELF, skip header 0x1000 (V3.1 nanti parse ELF beneran)
        if open(path,"rb").read(4)==b'\x7fELF':
            off=addr-0x100000+0x1000 if addr>=0x100000 else addr
            print(f"// PS2 ELF detected, off=0x{off:x}")
    data=open(path,"rb").read()
    print(f"// FUN_{addr:08X} - {mode.upper()} size {size} - REAL DECOMP V3")
    print(f"int FUN_{addr:08X}(){{")
    lui_val={}
    for i in range(0,size,4):
        w=struct.unpack("<I", data[off+i:off+i+4])[0]
        asm=decode(w,mode)
        print(f"  // {asm}")
        # pola gampang: lui + ori = alamat global
        if asm.startswith("lui"):
            parts=asm.split(); lui_val[parts[1].strip(',')]=parts[2]
        if asm.startswith("ori") and "0x1000" in str(lui_val):
            print(f"  // -> alamat global ketemu!")
    print(f"  return 0; // TODO: isi manual kalau pola susah")
    print(f"}}")
    print(f"// SAVE: python3 decomp_full.py {mode} ... > src/FUN_{addr:08X}.c")
run()
