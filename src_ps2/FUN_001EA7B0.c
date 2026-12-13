// Tenchu Wrath of Heaven PS2 - FUN_001EA7B0 size 64
int FUN_001EA7B0(){
  // 0x001ea7b0: addiu $sp, $sp, -48
  // 0x001ea7b4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001ea7b8: VU/COP2 0x7fb10010
  // 0x001ea7bc: VU/COP2 0x7fb00000
  // 0x001ea7c0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001ea7c4: lui $a0, 0x001f
  // 0x001ea7c8: addiu $a0, $a0, -22448
  // 0x001ea7cc: addiu $a1, $zero, 23000
  // 0x001ea7d0: addiu $a2, $zero, 40
  // 0x001ea7d4: lui $a3, 0x0047
  // 0x001ea7d8: addiu $a3, $a3, -1624
  // 0x001ea7dc: jal 0x002e37c0
  // 0x001ea7e0: nop
  // 0x001ea7e4: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x001ea7e8: beq $s0, $zero, -> 0x001ea82c
  // 0x001ea7ec: nop
}
