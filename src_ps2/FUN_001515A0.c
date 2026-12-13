// Tenchu Wrath of Heaven PS2 - FUN_001515A0 size 64
int FUN_001515A0(){
  // 0x001515a0: addiu $sp, $sp, -16
  // 0x001515a4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001515a8: jal 0x00151610
  // 0x001515ac: nop
  // 0x001515b0: andi $v0, $v0, 0xffff
  // 0x001515b4: COP1 FPU 0x44820000 // hitung 3D
  // 0x001515b8: nop
  // 0x001515bc: COP1 FPU 0x46800060 // hitung 3D
  // 0x001515c0: lui $v0, 0x377f
  // 0x001515c4: ori $v0, $v0, 0xfff6
  // 0x001515c8: COP1 FPU 0x44820000 // hitung 3D
  // 0x001515cc: nop
  // 0x001515d0: COP1 FPU 0x46010002 // hitung 3D
  // 0x001515d4: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x001515d8: addiu $sp, $sp, 16
  // 0x001515dc: jr $ra
}
