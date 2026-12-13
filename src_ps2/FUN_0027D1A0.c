// Tenchu Wrath of Heaven PS2 - FUN_0027D1A0 size 64
int FUN_0027D1A0(){
  // 0x0027d1a0: addiu $sp, $sp, -512
  // 0x0027d1a4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0027d1a8: VU/COP2 0x7fb20030
  // 0x0027d1ac: VU/COP2 0x7fb10020
  // 0x0027d1b0: VU/COP2 0x7fb00010
  // 0x0027d1b4: swc1 $f20, 0($sp) // FPU float
  // 0x0027d1b8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0027d1bc: COP1 FPU 0x46006506 // hitung 3D
  // 0x0027d1c0: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0027d1c4: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x0027d1c8: addiu $a1, $sp, 511
  // 0x0027d1cc: jal 0x00247db0
  // 0x0027d1d0: nop
  // 0x0027d1d4: swc1 $f0, 0($s1) // FPU float
  // 0x0027d1d8: lwc2 $vf1, 4($s2) // VU PS2
  // 0x0027d1dc: COP1 FPU 0x46010001 // hitung 3D
}
