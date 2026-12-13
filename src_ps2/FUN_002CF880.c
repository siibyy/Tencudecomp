// Tenchu Wrath of Heaven PS2 - FUN_002CF880 size 64
int FUN_002CF880(){
  // 0x002cf880: addiu $sp, $sp, -16
  // 0x002cf884: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002cf888: addiu $a1, $zero, 16383
  // 0x002cf88c: daddu $a2, $a1, $zero // 64-bit PS2
  // 0x002cf890: jal 0x002cf7d0
  // 0x002cf894: nop
  // 0x002cf898: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002cf89c: addiu $sp, $sp, 16
  // 0x002cf8a0: jr $ra
  // 0x002cf8a4: nop
  // 0x002cf8a8: nop
  // 0x002cf8ac: nop
  // 0x002cf8b0: addiu $sp, $sp, -32
  // 0x002cf8b4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002cf8b8: andi $v0, $a0, 0xffff
  // 0x002cf8bc: unknown op=0x0a raw=0x28410fa0
}
