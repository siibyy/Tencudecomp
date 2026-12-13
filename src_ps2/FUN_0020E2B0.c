// Tenchu Wrath of Heaven PS2 - FUN_0020E2B0 size 64
int FUN_0020E2B0(){
  // 0x0020e2b0: addiu $sp, $sp, -64
  // 0x0020e2b4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0020e2b8: VU/COP2 0x7fb10010
  // 0x0020e2bc: VU/COP2 0x7fb00000
  // 0x0020e2c0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0020e2c4: lwc2 $vf1, 260($a0) // VU PS2
  // 0x0020e2c8: lui $v1, 0x49ce
  // 0x0020e2cc: ori $v1, $v1, 0x4c80
  // 0x0020e2d0: COP1 FPU 0x44830000 // hitung 3D
  // 0x0020e2d4: nop
  // 0x0020e2d8: COP1 FPU 0x46000834 // hitung 3D
  // 0x0020e2dc: nop
  // 0x0020e2e0: COP1 FPU 0x4500003e // hitung 3D
  // 0x0020e2e4: nop
  // 0x0020e2e8: andi $s1, $a1, 0xffff
  // 0x0020e2ec: addiu $a0, $sp, 48
}
