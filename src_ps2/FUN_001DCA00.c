// Tenchu Wrath of Heaven PS2 - FUN_001DCA00 size 64
int FUN_001DCA00(){
  // 0x001dca00: addiu $sp, $sp, -32
  // 0x001dca04: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001dca08: VU/COP2 0x7fb00000
  // 0x001dca0c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001dca10: jal 0x001dcad0
  // 0x001dca14: nop
  // 0x001dca18: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x001dca1c: jal 0x001dcfc0
  // 0x001dca20: nop
  // 0x001dca24: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x001dca28: jal 0x001dd6f0
  // 0x001dca2c: nop
  // 0x001dca30: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x001dca34: lq $s0, 0($sp) // PS2 128-bit
  // 0x001dca38: addiu $sp, $sp, 32
  // 0x001dca3c: jr $ra
}
