// Tenchu Wrath of Heaven PS2 - FUN_002CFB80 size 64
int FUN_002CFB80(){
  // 0x002cfb80: addiu $sp, $sp, -32
  // 0x002cfb84: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002cfb88: andi $v0, $a0, 0x00ff
  // 0x002cfb8c: unknown op=0x0a raw=0x28410018
  // 0x002cfb90: bne $at, $zero, -> 0x002cfba4
  // 0x002cfb94: nop
  // 0x002cfb98: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002cfb9c: beq $zero, $zero, -> 0x002cfbbc
  // 0x002cfba0: nop
  // 0x002cfba4: addiu $v0, $zero, 8
  // 0x002cfba8: unknown op=0x28 raw=0xa3a2001e
  // 0x002cfbac: unknown op=0x28 raw=0xa3a4001f
  // 0x002cfbb0: addiu $a0, $sp, 24
  // 0x002cfbb4: jal 0x002d0ae0
  // 0x002cfbb8: nop
  // 0x002cfbbc: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
}
