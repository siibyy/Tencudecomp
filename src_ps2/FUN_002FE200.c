// Tenchu Wrath of Heaven PS2 - FUN_002FE200 size 64
int FUN_002FE200(){
  // 0x002fe200: addiu $v1, $zero, 1
  // 0x002fe204: sw $v1, 168($a0)
  // 0x002fe208: jr $ra
  // 0x002fe20c: nop
  // 0x002fe210: lw $v0, 168($a0)
  // 0x002fe214: jr $ra
  // 0x002fe218: nop
  // 0x002fe21c: nop
  // 0x002fe220: lw $v0, 168($a0)
  // 0x002fe224: sw $a1, 168($a0)
  // 0x002fe228: jr $ra
  // 0x002fe22c: nop
  // 0x002fe230: addiu $sp, $sp, -48
  // 0x002fe234: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002fe238: sd $a1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002fe23c: sd $a2, 24($sp) // PS2 64-bit Store Doubleword
}
