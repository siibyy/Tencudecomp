// Tenchu Wrath of Heaven PS2 - FUN_001F7740 size 64
int FUN_001F7740(){
  // 0x001f7740: addiu $sp, $sp, -16
  // 0x001f7744: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001f7748: lw $v1, 820($a0)
  // 0x001f774c: andi $v0, $v1, 0x0080
  // 0x001f7750: beq $v0, $zero, -> 0x001f7798
  // 0x001f7754: nop
  // 0x001f7758: lw $v0, 816($a0)
  // 0x001f775c: andi $v0, $v0, 0x0008
  // 0x001f7760: beq $v0, $zero, -> 0x001f7780
  // 0x001f7764: nop
  // 0x001f7768: addiu $a1, $zero, 18
  // 0x001f776c: jal 0x0023c280
  // 0x001f7770: nop
  // 0x001f7774: addiu $v0, $zero, 1
  // 0x001f7778: beq $zero, $zero, -> 0x001f77c4
  // 0x001f777c: nop
}
