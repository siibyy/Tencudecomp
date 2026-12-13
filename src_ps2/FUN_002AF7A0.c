// Tenchu Wrath of Heaven PS2 - FUN_002AF7A0 size 64
int FUN_002AF7A0(){
  // 0x002af7a0: lui $v1, 0x002b
  // 0x002af7a4: addiu $v1, $v1, -2304
  // 0x002af7a8: sw $v1, 0($a0)
  // 0x002af7ac: sw $zero, 4($a0)
  // 0x002af7b0: lw $v1, 372($a0)
  // 0x002af7b4: ori $v1, $v1, 0x0400
  // 0x002af7b8: sw $v1, 372($a0)
  // 0x002af7bc: unknown op=0x29 raw=0xa48002f6
  // 0x002af7c0: jr $ra
  // 0x002af7c4: nop
  // 0x002af7c8: nop
  // 0x002af7cc: nop
  // 0x002af7d0: addiu $sp, $sp, -32
  // 0x002af7d4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002af7d8: VU/COP2 0x7fb00000
  // 0x002af7dc: daddu $s0, $a0, $zero // 64-bit PS2
}
