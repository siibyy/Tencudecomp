# fix_ps2.py - Tambahin SD/LD 64-bit ke ps2_func.py
import pathlib
p=pathlib.Path("ps2_func.py").read_text()
old='    if op==0x1c: return f"MMI PS2 0x{w:08x}"'
new='''    if op==0x3f: return f"sd {REGS[rt]}, {simm}({REGS[rs]}) // PS2 64-bit Store Doubleword"
    if op==0x37: return f"ld {REGS[rt]}, {simm}({REGS[rs]}) // PS2 64-bit Load Doubleword"
    if op==0x1c: return f"MMI PS2 0x{w:08x}"'''
p=p.replace(old,new)
pathlib.Path("ps2_func.py").write_text(p)
print("FIXED! SD/LD 64-bit udah ditambah!")
