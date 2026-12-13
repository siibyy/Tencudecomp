// Tenchu Wrath of Heaven PS2 - FUN_00127428 size 64
int FUN_00127428(){
  // 0x00127428: ld $v0, 0($a0) // PS2 64-bit Load Doubleword
  // 0x0012742c: addiu $v1, $zero, -1
  // 0x00127430: unknown op=0x00 raw=0x00031b3a
  // 0x00127434: unknown op=0x00 raw=0x000227fe
  // 0x00127438: unknown op=0x00 raw=0x00431824
  // 0x0012743c: unknown op=0x00 raw=0x0002153e
  // 0x00127440: sw $a0, 4($a1)
  // 0x00127444: andi $a0, $v0, 0x07ff
  // 0x00127448: bne $a0, $zero, -> 0x00127460
  // 0x0012744c: addiu $v0, $zero, 2047
  // 0x00127450: addiu $v0, $zero, 2
  // 0x00127454: jr $ra
  // 0x00127458: sw $v0, 0($a1)
  // 0x0012745c: nop
  // 0x00127460: unknown op=0x15 raw=0x5482000f
  // 0x00127464: unknown op=0x00 raw=0x00031a38
}
