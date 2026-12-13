// Tenchu Wrath of Heaven PS2 - FUN_001BD690 size 64
int FUN_001BD690(){
  // 0x001bd690: addiu $sp, $sp, -48
  // 0x001bd694: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001bd698: VU/COP2 0x7fb10010
  // 0x001bd69c: VU/COP2 0x7fb00000
  // 0x001bd6a0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001bd6a4: lui $a0, 0x001c
  // 0x001bd6a8: addiu $a0, $a0, -10336
  // 0x001bd6ac: addiu $a1, $zero, 23000
  // 0x001bd6b0: addiu $a2, $zero, 336
  // 0x001bd6b4: lui $a3, 0x0047
  // 0x001bd6b8: addiu $a3, $a3, -2376
  // 0x001bd6bc: jal 0x002e37c0
  // 0x001bd6c0: nop
  // 0x001bd6c4: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x001bd6c8: beq $s0, $zero, -> 0x001bd77c
  // 0x001bd6cc: nop
}
