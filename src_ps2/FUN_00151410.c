// Tenchu Wrath of Heaven PS2 - FUN_00151410 size 64
int FUN_00151410(){
  // 0x00151410: addiu $sp, $sp, -16
  // 0x00151414: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00151418: COP1 FPU 0x44800000 // hitung 3D
  // 0x0015141c: nop
  // 0x00151420: COP1 FPU 0x46006034 // hitung 3D
  // 0x00151424: nop
  // 0x00151428: COP1 FPU 0x45010003 // hitung 3D
  // 0x0015142c: nop
  // 0x00151430: beq $zero, $zero, -> 0x0015143c
  // 0x00151434: nop
  // 0x00151438: COP1 FPU 0x46006307 // hitung 3D
  // 0x0015143c: lui $v0, 0x3fc9
  // 0x00151440: ori $v0, $v0, 0x0fdb
  // 0x00151444: COP1 FPU 0x44820000 // hitung 3D
  // 0x00151448: nop
  // 0x0015144c: COP1 FPU 0x460c0301 // hitung 3D
}
