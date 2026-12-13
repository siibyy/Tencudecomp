// Tenchu Wrath of Heaven PS2 - FUN_00136C00 size 64
int FUN_00136C00(){
  // 0x00136c00: addiu $v1, $zero, 2
  // 0x00136c04: sw $v1, 1192($a0)
  // 0x00136c08: addiu $v1, $zero, 35
  // 0x00136c0c: sh $v1, 1272($a0)
  // 0x00136c10: sw $zero, 1276($a0)
  // 0x00136c14: jr $ra
  // 0x00136c18: nop
  // 0x00136c1c: nop
  // 0x00136c20: lwc2 $vf2, 72($a0) // VU PS2
  // 0x00136c24: lui $v1, 0x3ecc
  // 0x00136c28: ori $v1, $v1, 0xcccd
  // 0x00136c2c: COP1 FPU 0x44830800 // hitung 3D
  // 0x00136c30: lwc2 $vf0, 80($a0) // VU PS2
  // 0x00136c34: COP1 FPU 0x46000802 // hitung 3D
  // 0x00136c38: COP1 FPU 0x46001036 // hitung 3D
  // 0x00136c3c: nop
}
