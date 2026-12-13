// Tenchu Wrath of Heaven PS2 - FUN_0017AA70 size 64
int FUN_0017AA70(){
  // 0x0017aa70: addiu $sp, $sp, -16
  // 0x0017aa74: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0017aa78: lw $a0, -29108($gp)
  // 0x0017aa7c: beq $a0, $zero, -> 0x0017aa94
  // 0x0017aa80: nop
  // 0x0017aa84: jal 0x002e3880
  // 0x0017aa88: nop
  // 0x0017aa8c: sw $zero, -29108($gp)
  // 0x0017aa90: sw $zero, -29104($gp)
  // 0x0017aa94: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0017aa98: addiu $sp, $sp, 16
  // 0x0017aa9c: jr $ra
  // 0x0017aaa0: nop
  // 0x0017aaa4: nop
  // 0x0017aaa8: nop
  // 0x0017aaac: nop
}
