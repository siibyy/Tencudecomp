// Tenchu Wrath of Heaven PS2 - FUN_0015D330 size 64
int FUN_0015D330(){
  // 0x0015d330: addiu $sp, $sp, -16
  // 0x0015d334: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0015d338: unknown op=0x21 raw=0x87848db4
  // 0x0015d33c: addiu $v1, $a0, 1
  // 0x0015d340: unknown op=0x29 raw=0xa7838db4
  // 0x0015d344: bne $a0, $zero, -> 0x0015d358
  // 0x0015d348: nop
  // 0x0015d34c: addiu $a0, $zero, 1
  // 0x0015d350: jal 0x002e3be0
  // 0x0015d354: nop
  // 0x0015d358: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0015d35c: addiu $sp, $sp, 16
  // 0x0015d360: jr $ra
  // 0x0015d364: nop
  // 0x0015d368: nop
  // 0x0015d36c: nop
}
