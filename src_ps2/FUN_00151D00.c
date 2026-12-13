// Tenchu Wrath of Heaven PS2 - FUN_00151D00 size 64
int FUN_00151D00(){
  // 0x00151d00: COP1 FPU 0x460c6841 // hitung 3D
  // 0x00151d04: COP1 FPU 0x44800000 // hitung 3D
  // 0x00151d08: nop
  // 0x00151d0c: COP1 FPU 0x46000834 // hitung 3D
  // 0x00151d10: nop
  // 0x00151d14: COP1 FPU 0x45000004 // hitung 3D
  // 0x00151d18: nop
  // 0x00151d1c: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00151d20: beq $zero, $zero, -> 0x00151d2c
  // 0x00151d24: nop
  // 0x00151d28: addiu $v0, $zero, 1
  // 0x00151d2c: COP1 FPU 0x46000845 // hitung 3D
  // 0x00151d30: lui $v1, 0x4049
  // 0x00151d34: ori $v1, $v1, 0x0fdb
  // 0x00151d38: COP1 FPU 0x44830000 // hitung 3D
  // 0x00151d3c: nop
}
