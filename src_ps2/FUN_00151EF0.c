// Tenchu Wrath of Heaven PS2 - FUN_00151EF0 size 64
int FUN_00151EF0(){
  // 0x00151ef0: addiu $sp, $sp, -16
  // 0x00151ef4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00151ef8: ldc1 $f8, 0($a0) // FPU double
  // 0x00151efc: ldc1 $f9, 0($a1) // FPU double
  // 0x00151f00: COP2 VU 0x4be9422c // Vector Unit PS2
  // 0x00151f04: COP2 VU 0x4be8422a // Vector Unit PS2
  // 0x00151f08: COP2 VU 0x4b084202 // Vector Unit PS2
  // 0x00151f0c: COP2 VU 0x48224000 // Vector Unit PS2
  // 0x00151f10: COP1 FPU 0x44826000 // hitung 3D
  // 0x00151f14: jal 0x00151810
  // 0x00151f18: nop
  // 0x00151f1c: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00151f20: addiu $sp, $sp, 16
  // 0x00151f24: jr $ra
  // 0x00151f28: nop
  // 0x00151f2c: nop
}
