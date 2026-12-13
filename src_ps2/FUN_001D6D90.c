// Tenchu Wrath of Heaven PS2 - FUN_001D6D90 size 64
int FUN_001D6D90(){
  // 0x001d6d90: addiu $sp, $sp, -32
  // 0x001d6d94: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001d6d98: VU/COP2 0x7fb00000
  // 0x001d6d9c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001d6da0: lui $a0, 0x001d
  // 0x001d6da4: addiu $a0, $a0, 28208
  // 0x001d6da8: addiu $a1, $zero, 23000
  // 0x001d6dac: addiu $a2, $zero, 336
  // 0x001d6db0: lui $a3, 0x0047
  // 0x001d6db4: addiu $a3, $a3, -1928
  // 0x001d6db8: jal 0x002e37c0
  // 0x001d6dbc: nop
  // 0x001d6dc0: beq $v0, $zero, -> 0x001d6e0c
  // 0x001d6dc4: nop
  // 0x001d6dc8: lui $v1, 0x001d
  // 0x001d6dcc: addiu $v1, $v1, 28928
}
