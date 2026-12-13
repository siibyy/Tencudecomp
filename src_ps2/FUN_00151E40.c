// Tenchu Wrath of Heaven PS2 - FUN_00151E40 size 64
int FUN_00151E40(){
  // 0x00151e40: ldc1 $f8, 0($a0) // FPU double
  // 0x00151e44: COP2 VU 0x4bc8426a // Vector Unit PS2
  // 0x00151e48: COP2 VU 0x4be00293 // Vector Unit PS2
  // 0x00151e4c: COP2 VU 0x4b09483d // Vector Unit PS2
  // 0x00151e50: COP2 VU 0x4b09524a // Vector Unit PS2
  // 0x00151e54: COP2 VU 0x48224800 // Vector Unit PS2
  // 0x00151e58: COP1 FPU 0x44820000 // hitung 3D
  // 0x00151e5c: jr $ra
  // 0x00151e60: nop
  // 0x00151e64: nop
  // 0x00151e68: nop
  // 0x00151e6c: nop
  // 0x00151e70: addiu $sp, $sp, -16
  // 0x00151e74: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00151e78: jal 0x00151e40
  // 0x00151e7c: nop
}
