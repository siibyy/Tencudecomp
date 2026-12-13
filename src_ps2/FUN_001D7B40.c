// Tenchu Wrath of Heaven PS2 - FUN_001D7B40 size 64
int FUN_001D7B40(){
  // 0x001d7b40: addiu $sp, $sp, -16
  // 0x001d7b44: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001d7b48: lui $a0, 0x001d
  // 0x001d7b4c: addiu $a0, $a0, 31744
  // 0x001d7b50: addiu $a1, $zero, 23000
  // 0x001d7b54: addiu $a2, $zero, 1536
  // 0x001d7b58: lui $a3, 0x0047
  // 0x001d7b5c: addiu $a3, $a3, -1912
  // 0x001d7b60: jal 0x002e37c0
  // 0x001d7b64: nop
  // 0x001d7b68: beq $v0, $zero, -> 0x001d7bec
  // 0x001d7b6c: nop
  // 0x001d7b70: lui $v1, 0x001e
  // 0x001d7b74: addiu $v1, $v1, -32624
  // 0x001d7b78: sw $v1, 4($v0)
  // 0x001d7b7c: addiu $v1, $zero, 17
}
