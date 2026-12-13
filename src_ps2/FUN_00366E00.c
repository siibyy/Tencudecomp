// Tenchu Wrath of Heaven PS2 - FUN_00366E00 size 64
int FUN_00366E00(){
  // 0x00366e00: addiu $sp, $sp, -16
  // 0x00366e04: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00366e08: lui $a0, 0x0036
  // 0x00366e0c: addiu $a0, $a0, 28272
  // 0x00366e10: addiu $a1, $zero, 23000
  // 0x00366e14: addiu $a2, $zero, 48
  // 0x00366e18: lui $a3, 0x0047
  // 0x00366e1c: addiu $a3, $a3, 29704
  // 0x00366e20: jal 0x002e37c0
  // 0x00366e24: nop
  // 0x00366e28: beq $v0, $zero, -> 0x00366e50
  // 0x00366e2c: nop
  // 0x00366e30: lui $v1, 0x0036
  // 0x00366e34: addiu $v1, $v1, 28480
  // 0x00366e38: sw $v1, 4($v0)
  // 0x00366e3c: addiu $v1, $zero, 17
}
