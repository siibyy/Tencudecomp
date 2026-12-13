// Tenchu Wrath of Heaven PS2 - FUN_002E3840 size 64
int FUN_002E3840(){
  // 0x002e3840: addiu $sp, $sp, -16
  // 0x002e3844: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002e3848: lw $v0, 12($a0)
  // 0x002e384c: lw $v1, 16($a0)
  // 0x002e3850: sw $v1, 16($v0)
  // 0x002e3854: sw $v0, 12($v1)
  // 0x002e3858: jal 0x002e5390
  // 0x002e385c: nop
  // 0x002e3860: lw $v1, -27704($gp)
  // 0x002e3864: addiu $v1, $v1, -1
  // 0x002e3868: sw $v1, -27704($gp)
  // 0x002e386c: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002e3870: addiu $sp, $sp, 16
  // 0x002e3874: jr $ra
  // 0x002e3878: nop
  // 0x002e387c: nop
}
