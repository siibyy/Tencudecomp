// Tenchu Wrath of Heaven PS2 - FUN_001BCF20 size 64
int FUN_001BCF20(){
  // 0x001bcf20: addiu $sp, $sp, -48
  // 0x001bcf24: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001bcf28: VU/COP2 0x7fb10010
  // 0x001bcf2c: VU/COP2 0x7fb00000
  // 0x001bcf30: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001bcf34: lui $a0, 0x001c
  // 0x001bcf38: addiu $a0, $a0, -12240
  // 0x001bcf3c: addiu $a1, $zero, 23000
  // 0x001bcf40: addiu $a2, $zero, 320
  // 0x001bcf44: lui $a3, 0x0047
  // 0x001bcf48: addiu $a3, $a3, -2376
  // 0x001bcf4c: jal 0x002e37c0
  // 0x001bcf50: nop
  // 0x001bcf54: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x001bcf58: beq $s0, $zero, -> 0x001bd00c
  // 0x001bcf5c: nop
}
