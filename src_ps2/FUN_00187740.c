// Tenchu Wrath of Heaven PS2 - FUN_00187740 size 64
int FUN_00187740(){
  // 0x00187740: addiu $sp, $sp, -48
  // 0x00187744: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00187748: VU/COP2 0x7fb10010
  // 0x0018774c: VU/COP2 0x7fb00000
  // 0x00187750: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00187754: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00187758: lui $a0, 0x0018
  // 0x0018775c: addiu $a0, $a0, 30688
  // 0x00187760: addiu $a1, $zero, 23000
  // 0x00187764: addiu $a2, $zero, 240
  // 0x00187768: lui $a3, 0x0047
  // 0x0018776c: addiu $a3, $a3, -3528
  // 0x00187770: jal 0x002e37c0
  // 0x00187774: nop
  // 0x00187778: beq $v0, $zero, -> 0x001877c4
  // 0x0018777c: nop
}
