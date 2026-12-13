// Tenchu Wrath of Heaven PS2 - FUN_00238990 size 64
int FUN_00238990(){
  // 0x00238990: addiu $sp, $sp, -64
  // 0x00238994: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00238998: VU/COP2 0x7fb10020
  // 0x0023899c: VU/COP2 0x7fb00010
  // 0x002389a0: unknown op=0x39 raw=0xe7b40000
  // 0x002389a4: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002389a8: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002389ac: lw $v1, 148($a1)
  // 0x002389b0: lui $v0, 0x000f
  // 0x002389b4: unknown op=0x00 raw=0x00621824
  // 0x002389b8: lui $v0, 0x0006
  // 0x002389bc: bne $v1, $v0, -> 0x002389dc
  // 0x002389c0: nop
  // 0x002389c4: lw $v0, 1160($s0)
  // 0x002389c8: bne $v0, $s1, -> 0x002389dc
  // 0x002389cc: nop
}
