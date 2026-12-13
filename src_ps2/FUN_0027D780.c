// Tenchu Wrath of Heaven PS2 - FUN_0027D780 size 64
int FUN_0027D780(){
  // 0x0027d780: addiu $sp, $sp, -48
  // 0x0027d784: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0027d788: VU/COP2 0x7fb10010
  // 0x0027d78c: VU/COP2 0x7fb00000
  // 0x0027d790: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0027d794: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0027d798: addiu $a0, $s1, 32
  // 0x0027d79c: jal 0x00247aa0
  // 0x0027d7a0: nop
  // 0x0027d7a4: swc1 $f0, 0($s0) // FPU float
  // 0x0027d7a8: lwc2 $vf1, 36($s1) // VU PS2
  // 0x0027d7ac: COP1 FPU 0x46010036 // hitung 3D
  // 0x0027d7b0: addiu $v0, $zero, 1
  // 0x0027d7b4: COP1 FPU 0x45010002 // hitung 3D
  // 0x0027d7b8: nop
  // 0x0027d7bc: daddu $v0, $zero, $zero // 64-bit PS2
}
