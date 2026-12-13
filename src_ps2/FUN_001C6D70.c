// Tenchu Wrath of Heaven PS2 - FUN_001C6D70 size 64
int FUN_001C6D70(){
  // 0x001c6d70: addiu $sp, $sp, -48
  // 0x001c6d74: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001c6d78: VU/COP2 0x7fb10010
  // 0x001c6d7c: VU/COP2 0x7fb00000
  // 0x001c6d80: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001c6d84: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001c6d88: lui $a0, 0x001c
  // 0x001c6d8c: addiu $a0, $a0, 28192
  // 0x001c6d90: addiu $a1, $zero, 23001
  // 0x001c6d94: addiu $a2, $zero, 944
  // 0x001c6d98: lui $a3, 0x0047
  // 0x001c6d9c: addiu $a3, $a3, -2320
  // 0x001c6da0: jal 0x002e37c0
  // 0x001c6da4: nop
  // 0x001c6da8: beq $v0, $zero, -> 0x001c6dfc
  // 0x001c6dac: nop
}
