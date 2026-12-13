// Tenchu Wrath of Heaven PS2 - FUN_001D0D60 size 64
int FUN_001D0D60(){
  // 0x001d0d60: addiu $sp, $sp, -16
  // 0x001d0d64: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001d0d68: lui $a0, 0x001d
  // 0x001d0d6c: addiu $a0, $a0, 3520
  // 0x001d0d70: addiu $a1, $zero, 23000
  // 0x001d0d74: addiu $a2, $zero, 3936
  // 0x001d0d78: lui $a3, 0x0047
  // 0x001d0d7c: addiu $a3, $a3, -2064
  // 0x001d0d80: jal 0x002e37c0
  // 0x001d0d84: nop
  // 0x001d0d88: beq $v0, $zero, -> 0x001d0da8
  // 0x001d0d8c: nop
  // 0x001d0d90: lui $v1, 0x001d
  // 0x001d0d94: addiu $v1, $v1, 4560
  // 0x001d0d98: sw $v1, 4($v0)
  // 0x001d0d9c: addiu $v1, $zero, 120
}
