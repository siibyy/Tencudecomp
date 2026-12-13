// Tenchu Wrath of Heaven PS2 - FUN_00173D10 size 64
int FUN_00173D10(){
  // 0x00173d10: lw $v1, -28756($gp)
  // 0x00173d14: lui $v0, 0x0800
  // 0x00173d18: and $v0, $v1, $v0
  // 0x00173d1c: beq $v0, $zero, -> 0x00173d38
  // 0x00173d20: nop
  // 0x00173d24: lui $v0, 0x3f99
  // 0x00173d28: ori $v0, $v0, 0x999a
  // 0x00173d2c: COP1 FPU 0x44820800 // hitung 3D
  // 0x00173d30: beq $zero, $zero, -> 0x00173d40
  // 0x00173d34: nop
  // 0x00173d38: lui $v0, 0x3f80
  // 0x00173d3c: COP1 FPU 0x44820800 // hitung 3D
  // 0x00173d40: COP1 FPU 0x44840000 // hitung 3D
  // 0x00173d44: nop
  // 0x00173d48: COP1 FPU 0x46800020 // hitung 3D
  // 0x00173d4c: COP1 FPU 0x46010083 // hitung 3D
}
