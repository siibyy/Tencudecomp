// Tenchu Wrath of Heaven PS2 - FUN_001D56B0 size 64
int FUN_001D56B0(){
  // 0x001d56b0: addiu $sp, $sp, -48
  // 0x001d56b4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001d56b8: VU/COP2 0x7fb10010
  // 0x001d56bc: VU/COP2 0x7fb00000
  // 0x001d56c0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001d56c4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001d56c8: lui $a0, 0x001d
  // 0x001d56cc: addiu $a0, $a0, 22368
  // 0x001d56d0: addiu $a1, $zero, 23000
  // 0x001d56d4: addiu $a2, $zero, 880
  // 0x001d56d8: lui $a3, 0x0047
  // 0x001d56dc: addiu $a3, $a3, -1960
  // 0x001d56e0: jal 0x002e37c0
  // 0x001d56e4: nop
  // 0x001d56e8: beq $v0, $zero, -> 0x001d5748
  // 0x001d56ec: nop
}
