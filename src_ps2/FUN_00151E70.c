// Tenchu Wrath of Heaven PS2 - FUN_00151E70 size 64
int FUN_00151E70(){
  // 0x00151e70: addiu $sp, $sp, -16
  // 0x00151e74: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00151e78: jal 0x00151e40
  // 0x00151e7c: nop
  // 0x00151e80: COP1 FPU 0x46000306 // hitung 3D
  // 0x00151e84: jal 0x00151810
  // 0x00151e88: nop
  // 0x00151e8c: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00151e90: addiu $sp, $sp, 16
  // 0x00151e94: jr $ra
  // 0x00151e98: nop
  // 0x00151e9c: nop
  // 0x00151ea0: addiu $sp, $sp, -16
  // 0x00151ea4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00151ea8: ldc1 $f8, 0($a0) // FPU double
  // 0x00151eac: ldc1 $f9, 0($a1) // FPU double
}
