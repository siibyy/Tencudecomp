// Tenchu Wrath of Heaven PS2 - FUN_00160B10 size 64
int FUN_00160B10(){
  // 0x00160b10: addiu $sp, $sp, -16
  // 0x00160b14: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00160b18: unknown op=0x21 raw=0x848202f2
  // 0x00160b1c: beq $v0, $zero, -> 0x00160b2c
  // 0x00160b20: nop
  // 0x00160b24: beq $zero, $zero, -> 0x00160b9c
  // 0x00160b28: nop
  // 0x00160b2c: addiu $v0, $zero, 69
  // 0x00160b30: sw $v0, 1776($a0)
  // 0x00160b34: lui $v0, 0x0039
  // 0x00160b38: addiu $v0, $v0, -2192
  // 0x00160b3c: sw $v0, 1816($a0)
  // 0x00160b40: addiu $v0, $zero, 4
  // 0x00160b44: sw $v0, 1800($a0)
  // 0x00160b48: sw $zero, 1804($a0)
  // 0x00160b4c: unknown op=0x28 raw=0xa0800389
}
