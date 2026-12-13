// Tenchu Wrath of Heaven PS2 - FUN_00362C40 size 64
int FUN_00362C40(){
  // 0x00362c40: addiu $sp, $sp, -16
  // 0x00362c44: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00362c48: lw $v1, -28328($gp)
  // 0x00362c4c: addiu $v0, $zero, 200
  // 0x00362c50: beq $v1, $v0, -> 0x00362c60
  // 0x00362c54: nop
  // 0x00362c58: beq $zero, $zero, -> 0x00362cb8
  // 0x00362c5c: nop
  // 0x00362c60: lui $at, 0x0183
  // 0x00362c64: sw $zero, 1820($at)
  // 0x00362c68: lui $v0, 0x0036
  // 0x00362c6c: addiu $v0, $v0, 12000
  // 0x00362c70: lui $at, 0x0183
  // 0x00362c74: sw $v0, 1816($at)
  // 0x00362c78: lui $v0, 0x0036
  // 0x00362c7c: addiu $v0, $v0, 12272
}
