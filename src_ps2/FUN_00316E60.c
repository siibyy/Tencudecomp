// Tenchu Wrath of Heaven PS2 - FUN_00316E60 size 64
int FUN_00316E60(){
  // 0x00316e60: addiu $sp, $sp, -16
  // 0x00316e64: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00316e68: lui $a0, 0x0031
  // 0x00316e6c: addiu $a0, $a0, 27328
  // 0x00316e70: addiu $a1, $zero, 9150
  // 0x00316e74: addiu $a2, $zero, 1840
  // 0x00316e78: lui $a3, 0x0047
  // 0x00316e7c: addiu $a3, $a3, 27896
  // 0x00316e80: jal 0x002e37c0
  // 0x00316e84: nop
  // 0x00316e88: beq $v0, $zero, -> 0x00316efc
  // 0x00316e8c: nop
  // 0x00316e90: unknown op=0x29 raw=0xa4400710
  // 0x00316e94: unknown op=0x29 raw=0xa4400712
  // 0x00316e98: sw $zero, 1812($v0)
  // 0x00316e9c: sw $zero, 1816($v0)
}
