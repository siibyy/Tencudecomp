// Tenchu Wrath of Heaven PS2 - FUN_001E9E60 size 64
int FUN_001E9E60(){
  // 0x001e9e60: addiu $sp, $sp, -16
  // 0x001e9e64: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001e9e68: lui $a0, 0x001f
  // 0x001e9e6c: addiu $a0, $a0, -24848
  // 0x001e9e70: addiu $a1, $zero, 23000
  // 0x001e9e74: addiu $a2, $zero, 2640
  // 0x001e9e78: lui $a3, 0x0047
  // 0x001e9e7c: addiu $a3, $a3, -1640
  // 0x001e9e80: jal 0x002e37c0
  // 0x001e9e84: nop
  // 0x001e9e88: beq $v0, $zero, -> 0x001e9ed4
  // 0x001e9e8c: nop
  // 0x001e9e90: lui $v1, 0x001f
  // 0x001e9e94: addiu $v1, $v1, -23456
  // 0x001e9e98: sw $v1, 4($v0)
  // 0x001e9e9c: addiu $v1, $zero, 17
}
