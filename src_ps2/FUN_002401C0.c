// Tenchu Wrath of Heaven PS2 - FUN_002401C0 size 64
int FUN_002401C0(){
  // 0x002401c0: addiu $sp, $sp, -16
  // 0x002401c4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002401c8: lw $t0, -28808($gp)
  // 0x002401cc: jal 0x00240200
  // 0x002401d0: nop
  // 0x002401d4: addiu $v1, $zero, -1
  // 0x002401d8: beq $v0, $v1, -> 0x002401ec
  // 0x002401dc: nop
  // 0x002401e0: lw $v0, -28808($gp)
  // 0x002401e4: addiu $v1, $v0, 1
  // 0x002401e8: sw $v1, -28808($gp)
  // 0x002401ec: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002401f0: addiu $sp, $sp, 16
  // 0x002401f4: jr $ra
  // 0x002401f8: nop
  // 0x002401fc: nop
}
