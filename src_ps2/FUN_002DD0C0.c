// Tenchu Wrath of Heaven PS2 - FUN_002DD0C0 size 64
int FUN_002DD0C0(){
  // 0x002dd0c0: addiu $sp, $sp, -16
  // 0x002dd0c4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002dd0c8: lw $v0, -27732($gp)
  // 0x002dd0cc: addiu $v0, $v0, 1
  // 0x002dd0d0: sw $v0, -27732($gp)
  // 0x002dd0d4: unknown op=0x29 raw=0xa4850006
  // 0x002dd0d8: andi $v0, $a1, 0x7f00
  // 0x002dd0dc: sll $v0, $v0, 17
  // 0x002dd0e0: sw $v0, 0($a0)
  // 0x002dd0e4: jal 0x002dcca0
  // 0x002dd0e8: nop
  // 0x002dd0ec: addiu $v0, $zero, 1
  // 0x002dd0f0: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002dd0f4: addiu $sp, $sp, 16
  // 0x002dd0f8: jr $ra
  // 0x002dd0fc: nop
}
