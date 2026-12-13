// Tenchu Wrath of Heaven PS2 - FUN_002D0D00 size 64
int FUN_002D0D00(){
  // 0x002d0d00: unknown op=0x29 raw=0xa7809390
  // 0x002d0d04: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002d0d08: beq $zero, $zero, -> 0x002d0d28
  // 0x002d0d0c: nop
  // 0x002d0d10: sll $a0, $a1, 3
  // 0x002d0d14: lui $v1, 0x0187
  // 0x002d0d18: addiu $v1, $v1, 8320
  // 0x002d0d1c: addu $v1, $v1, $a0
  // 0x002d0d20: unknown op=0x29 raw=0xa4600000
  // 0x002d0d24: addiu $a1, $a1, 1
  // 0x002d0d28: unknown op=0x0a raw=0x28a30040
  // 0x002d0d2c: bne $v1, $zero, -> 0x002d0d10
  // 0x002d0d30: nop
  // 0x002d0d34: jr $ra
  // 0x002d0d38: nop
  // 0x002d0d3c: nop
}
