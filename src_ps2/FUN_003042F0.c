// Tenchu Wrath of Heaven PS2 - FUN_003042F0 size 64
int FUN_003042F0(){
  // 0x003042f0: addiu $sp, $sp, -16
  // 0x003042f4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x003042f8: lw $v1, -28328($gp)
  // 0x003042fc: addiu $v0, $zero, 200
  // 0x00304300: beq $v1, $v0, -> 0x00304310
  // 0x00304304: nop
  // 0x00304308: beq $zero, $zero, -> 0x0030438c
  // 0x0030430c: nop
  // 0x00304310: lui $v0, 0x0030
  // 0x00304314: addiu $v0, $v0, 17984
  // 0x00304318: lui $at, 0x0183
  // 0x0030431c: sw $v0, 1820($at)
  // 0x00304320: lui $v0, 0x0030
  // 0x00304324: addiu $v0, $v0, 17792
  // 0x00304328: lui $at, 0x0183
  // 0x0030432c: sw $v0, 1816($at)
}
