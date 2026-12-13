// Tenchu Wrath of Heaven PS2 - FUN_002FF200 size 64
int FUN_002FF200(){
  // 0x002ff200: addiu $sp, $sp, -16
  // 0x002ff204: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002ff208: lw $v1, -28328($gp)
  // 0x002ff20c: addiu $v0, $zero, 200
  // 0x002ff210: beq $v1, $v0, -> 0x002ff220
  // 0x002ff214: nop
  // 0x002ff218: beq $zero, $zero, -> 0x002ff290
  // 0x002ff21c: nop
  // 0x002ff220: lui $at, 0x0183
  // 0x002ff224: sw $zero, 1820($at)
  // 0x002ff228: lui $v0, 0x0030
  // 0x002ff22c: addiu $v0, $v0, -2144
  // 0x002ff230: lui $at, 0x0183
  // 0x002ff234: sw $v0, 1816($at)
  // 0x002ff238: lui $at, 0x0183
  // 0x002ff23c: sw $zero, 1828($at)
}
