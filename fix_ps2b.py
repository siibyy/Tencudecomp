import pathlib
p=pathlib.Path("ps2_func.py").read_text()
# tambahin branch PS2 yang kurang
old='    if op==0x3f: return'
new='''    if op==0x06: return f"blez {REGS[rs]}, -> 0x{addr+4+simm*4:08x} // if <=0"
    if op==0x07: return f"bgtz {REGS[rs]}, -> 0x{addr+4+simm*4:08x} // if >0"
    if op==0x01 and rt==0x00: return f"bltz {REGS[rs]}, -> 0x{addr+4+simm*4:08x}"
    if op==0x01 and rt==0x01: return f"bgez {REGS[rs]}, -> 0x{addr+4+simm*4:08x}"
    if op==0x01 and rt==0x10: return f"bltzal {REGS[rs]}, -> 0x{addr+4+simm*4:08x}"
    if op==0x01 and rt==0x11: return f"bgezal {REGS[rs]}, -> 0x{addr+4+simm*4:08x}"
    if op==0x3f: return'''
p=p.replace(old,new)
pathlib.Path("ps2_func.py").write_text(p)
print("FIXED BGTZ/BGEZ!")
