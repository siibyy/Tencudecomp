// Tenchu Wrath of Heaven PS2 - FUN_00136C20 size 64
int FUN_00136C20(){
  // 0x00136c20: lwc2 $vf2, 72($a0) // VU PS2
  // 0x00136c24: lui $v1, 0x3ecc
  // 0x00136c28: ori $v1, $v1, 0xcccd
  // 0x00136c2c: COP1 FPU 0x44830800 // hitung 3D
  // 0x00136c30: lwc2 $vf0, 80($a0) // VU PS2
  // 0x00136c34: COP1 FPU 0x46000802 // hitung 3D
  // 0x00136c38: COP1 FPU 0x46001036 // hitung 3D
  // 0x00136c3c: nop
  // 0x00136c40: COP1 FPU 0x45000008 // hitung 3D
  // 0x00136c44: nop
  // 0x00136c48: addiu $v1, $zero, 136
  // 0x00136c4c: sw $v1, 0($a1)
  // 0x00136c50: sw $v1, 1288($a0)
  // 0x00136c54: addiu $v1, $zero, 35
  // 0x00136c58: sh $v1, 1272($a0)
  // 0x00136c5c: beq $zero, $zero, -> 0x00136c6c
}
