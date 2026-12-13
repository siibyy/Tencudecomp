# ps2_func.py - Decompile 1 fungsi PS2 beneran
import struct, sys
PATH="/sdcard/Download/Tenchu - Wrath of Heaven/SLUS_203.97"
data=open(PATH,"rb").read()
REGS=["$zero","$at","$v0","$v1","$a0","$a1","$a2","$a3","$t0","$t1","$t2","$t3","$t4","$t5","$t6","$t7","$s0","$s1","$s2","$s3","$s4","$s5","$s6","$s7","$t8","$t9","$k0","$k1","$gp","$sp","$fp","$ra"]
def dec(w, addr):
    op=(w>>26)&0x3f; rs=(w>>21)&0x1f; rt=(w>>16)&0x1f; rd=(w>>11)&0x1f; imm=w&0xffff; simm=imm-0x10000 if imm>=0x8000 else imm; funct=w&0x3f
    if w==0: return "nop"
    if op==0x0f: return f"lui {REGS[rt]}, 0x{imm:04x}"
    if op==0x0d: return f"ori {REGS[rt]}, {REGS[rs]}, 0x{imm:04x}"
    if op==0x0c: return f"andi {REGS[rt]}, {REGS[rs]}, 0x{imm:04x}"
    if op==0x23: return f"lw {REGS[rt]}, {simm}({REGS[rs]})"
    if op==0x2b: return f"sw {REGS[rt]}, {simm}({REGS[rs]})"
    if op==0x2f: return f"sq {REGS[rt]}, {simm}({REGS[rs]}) // PS2 128-bit"
    if op==0x1e: return f"lq {REGS[rt]}, {simm}({REGS[rs]}) // PS2 128-bit"
    if op==0x08: return f"addi {REGS[rt]}, {REGS[rs]}, {simm}"
    if op==0x09: return f"addiu {REGS[rt]}, {REGS[rs]}, {simm}"
    if op==0x27: return f"addiu {REGS[rt]}, {REGS[rs]}, {simm} // 64-bit"
    if op==0x04: return f"beq {REGS[rs]}, {REGS[rt]}, -> 0x{addr+4+simm*4:08x}"
    if op==0x05: return f"bne {REGS[rs]}, {REGS[rt]}, -> 0x{addr+4+simm*4:08x}"
    if op==0x03: return f"jal 0x{(w&0x3ffffff)*4:08x}"
    if op==0x02: return f"j 0x{(w&0x3ffffff)*4:08x}"
    if op==0 and funct==0x08: return f"jr {REGS[rs]}"
    if op==0 and funct==0x09: return f"jalr {REGS[rd]}, {REGS[rs]}"
    if op==0 and funct==0x21: return f"addu {REGS[rd]}, {REGS[rs]}, {REGS[rt]}"
    if op==0 and funct==0x25: return f"or {REGS[rd]}, {REGS[rs]}, {REGS[rt]}"
    if op==0 and funct==0x2d: return f"daddu {REGS[rd]}, {REGS[rs]}, {REGS[rt]} // 64-bit PS2"
    if op==0 and funct==0x02: return f"srl {REGS[rd]}, {REGS[rt]}, {(w>>6)&0x1f}"
    if op==0 and funct==0x00 and w!=0: return f"sll {REGS[rd]}, {REGS[rt]}, {(w>>6)&0x1f}"
    if op==0x06: return f"blez {REGS[rs]}, -> 0x{addr+4+simm*4:08x} // if <=0"
    if op==0x07: return f"bgtz {REGS[rs]}, -> 0x{addr+4+simm*4:08x} // if >0"
    if op==0x01 and rt==0x00: return f"bltz {REGS[rs]}, -> 0x{addr+4+simm*4:08x}"
    if op==0x01 and rt==0x01: return f"bgez {REGS[rs]}, -> 0x{addr+4+simm*4:08x}"
    if op==0x01 and rt==0x10: return f"bltzal {REGS[rs]}, -> 0x{addr+4+simm*4:08x}"
    if op==0x01 and rt==0x11: return f"bgezal {REGS[rs]}, -> 0x{addr+4+simm*4:08x}"
    if op==0x3f: return f"sd {REGS[rt]}, {simm}({REGS[rs]}) // PS2 64-bit Store Doubleword"
    if op==0x37: return f"ld {REGS[rt]}, {simm}({REGS[rs]}) // PS2 64-bit Load Doubleword"
    if op==0x1c: return f"MMI PS2 0x{w:08x}"
    if op==0x1f: return f"VU/COP2 0x{w:08x}"
    return f"unknown op=0x{op:02x} raw=0x{w:08x}"
addr=int(sys.argv[1],16); size=int(sys.argv[2]) if len(sys.argv)>2 else 64
off=0x80+(addr-0x00100000)
print(f"// Tenchu Wrath of Heaven PS2 - FUN_{addr:08X} size {size}")
print(f"int FUN_{addr:08X}(){{")
for i in range(size//4):
    w=struct.unpack("<I", data[off+i*4:off+i*4+4])[0]
    print(f"  // 0x{addr+i*4:08x}: {dec(w, addr+i*4)}")
print("}")
