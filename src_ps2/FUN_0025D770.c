// Tenchu Wrath of Heaven PS2 - FUN_0025D770 size 64
int FUN_0025D770(){
  // 0x0025d770: addiu $v1, $zero, 3
  // 0x0025d774: beq $a2, $v1, -> 0x0025d790
  // 0x0025d778: nop
  // 0x0025d77c: addiu $v1, $zero, 2
  // 0x0025d780: beq $a2, $v1, -> 0x0025d790
  // 0x0025d784: nop
  // 0x0025d788: beq $zero, $zero, -> 0x0025d7c0
  // 0x0025d78c: nop
  // 0x0025d790: lwc2 $vf2, 16($a0) // VU PS2
  // 0x0025d794: lwc2 $vf0, 20($a0) // VU PS2
  // 0x0025d798: COP1 FPU 0x46020041 // hitung 3D
  // 0x0025d79c: lui $v1, 0x4000
  // 0x0025d7a0: COP1 FPU 0x44830000 // hitung 3D
  // 0x0025d7a4: nop
  // 0x0025d7a8: COP1 FPU 0x46000803 // hitung 3D
  // 0x0025d7ac: nop
}
