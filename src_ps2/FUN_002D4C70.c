// Tenchu Wrath of Heaven PS2 - FUN_002D4C70 size 64
int FUN_002D4C70(){
  // 0x002d4c70: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x002d4c74: beq $zero, $zero, -> 0x002d4c98
  // 0x002d4c78: nop
  // 0x002d4c7c: addiu $v1, $a0, -10000
  // 0x002d4c80: sll $v0, $a2, 2
  // 0x002d4c84: addu $v0, $v0, $a1
  // 0x002d4c88: unknown op=0x21 raw=0x84420018
  // 0x002d4c8c: beq $v1, $v0, -> 0x002d4ca8
  // 0x002d4c90: nop
  // 0x002d4c94: addiu $a2, $a2, 1
  // 0x002d4c98: unknown op=0x24 raw=0x90a70000
  // 0x002d4c9c: unknown op=0x00 raw=0x00c7102a
  // 0x002d4ca0: bne $v0, $zero, -> 0x002d4c7c
  // 0x002d4ca4: nop
  // 0x002d4ca8: unknown op=0x00 raw=0x00c7102a
  // 0x002d4cac: bne $v0, $zero, -> 0x002d4cc0
}
