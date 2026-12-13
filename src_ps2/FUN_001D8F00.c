// Tenchu Wrath of Heaven PS2 - FUN_001D8F00 size 64
int FUN_001D8F00(){
  // 0x001d8f00: addiu $sp, $sp, -16
  // 0x001d8f04: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001d8f08: lui $a0, 0x001e
  // 0x001d8f0c: addiu $a0, $a0, -28752
  // 0x001d8f10: addiu $a1, $zero, 23000
  // 0x001d8f14: addiu $a2, $zero, 2144
  // 0x001d8f18: lui $a3, 0x0047
  // 0x001d8f1c: addiu $a3, $a3, -1896
  // 0x001d8f20: jal 0x002e37c0
  // 0x001d8f24: nop
  // 0x001d8f28: beq $v0, $zero, -> 0x001d8f94
  // 0x001d8f2c: nop
  // 0x001d8f30: lui $v1, 0x001e
  // 0x001d8f34: addiu $v1, $v1, -27888
  // 0x001d8f38: sw $v1, 4($v0)
  // 0x001d8f3c: addiu $v1, $zero, 17
}
