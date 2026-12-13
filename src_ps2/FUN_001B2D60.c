// Tenchu Wrath of Heaven PS2 - FUN_001B2D60 size 64
int FUN_001B2D60(){
  // 0x001b2d60: addiu $sp, $sp, -16
  // 0x001b2d64: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001b2d68: lui $a0, 0x001b
  // 0x001b2d6c: addiu $a0, $a0, 11760
  // 0x001b2d70: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x001b2d74: addiu $a2, $zero, 92
  // 0x001b2d78: lui $a3, 0x0047
  // 0x001b2d7c: addiu $a3, $a3, -2608
  // 0x001b2d80: jal 0x002e37c0
  // 0x001b2d84: nop
  // 0x001b2d88: beq $v0, $zero, -> 0x001b2dcc
  // 0x001b2d8c: nop
  // 0x001b2d90: addiu $v1, $zero, 17
  // 0x001b2d94: unknown op=0x28 raw=0xa043001a
  // 0x001b2d98: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x001b2d9c: beq $zero, $zero, -> 0x001b2dc0
}
