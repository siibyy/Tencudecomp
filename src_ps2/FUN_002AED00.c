// Tenchu Wrath of Heaven PS2 - FUN_002AED00 size 64
int FUN_002AED00(){
  // 0x002aed00: unknown op=0x25 raw=0x948202f0
  // 0x002aed04: jr $ra
  // 0x002aed08: nop
  // 0x002aed0c: nop
  // 0x002aed10: addiu $sp, $sp, -16
  // 0x002aed14: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002aed18: jal 0x002ae380
  // 0x002aed1c: nop
  // 0x002aed20: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002aed24: addiu $sp, $sp, 16
  // 0x002aed28: jr $ra
  // 0x002aed2c: nop
  // 0x002aed30: addiu $sp, $sp, -16
  // 0x002aed34: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002aed38: addiu $a0, $a0, 160
  // 0x002aed3c: addiu $a1, $zero, 2
}
