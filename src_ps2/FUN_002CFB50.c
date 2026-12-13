// Tenchu Wrath of Heaven PS2 - FUN_002CFB50 size 64
int FUN_002CFB50(){
  // 0x002cfb50: addiu $sp, $sp, -16
  // 0x002cfb54: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002cfb58: addiu $a2, $zero, 16383
  // 0x002cfb5c: daddu $a3, $a2, $zero // 64-bit PS2
  // 0x002cfb60: jal 0x002cf930
  // 0x002cfb64: nop
  // 0x002cfb68: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002cfb6c: addiu $sp, $sp, 16
  // 0x002cfb70: jr $ra
  // 0x002cfb74: nop
  // 0x002cfb78: nop
  // 0x002cfb7c: nop
  // 0x002cfb80: addiu $sp, $sp, -32
  // 0x002cfb84: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002cfb88: andi $v0, $a0, 0x00ff
  // 0x002cfb8c: unknown op=0x0a raw=0x28410018
}
