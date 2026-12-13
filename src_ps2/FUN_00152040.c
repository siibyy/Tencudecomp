// Tenchu Wrath of Heaven PS2 - FUN_00152040 size 64
int FUN_00152040(){
  // 0x00152040: addiu $sp, $sp, -16
  // 0x00152044: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00152048: jal 0x0011e748
  // 0x0015204c: nop
  // 0x00152050: COP1 FPU 0x46000306 // hitung 3D
  // 0x00152054: jal 0x00151c50
  // 0x00152058: nop
  // 0x0015205c: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00152060: addiu $sp, $sp, 16
  // 0x00152064: jr $ra
  // 0x00152068: nop
  // 0x0015206c: nop
  // 0x00152070: addiu $sp, $sp, -32
  // 0x00152074: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00152078: addiu $v0, $sp, 16
  // 0x0015207c: ldc1 $f8, 0($a1) // FPU double
}
