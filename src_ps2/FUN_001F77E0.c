// Tenchu Wrath of Heaven PS2 - FUN_001F77E0 size 64
int FUN_001F77E0(){
  // 0x001f77e0: addiu $sp, $sp, -16
  // 0x001f77e4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001f77e8: lw $v1, 816($a0)
  // 0x001f77ec: andi $v0, $v1, 0x1000
  // 0x001f77f0: beq $v0, $zero, -> 0x001f7820
  // 0x001f77f4: nop
  // 0x001f77f8: andi $a1, $v1, 0x0001
  // 0x001f77fc: addiu $v1, $zero, 5
  // 0x001f7800: addiu $v0, $zero, 4
  // 0x001f7804: movz $v1, $v0, $a1 // pindah kalau nol
  // 0x001f7808: andi $a1, $v1, 0x00ff
  // 0x001f780c: jal 0x0023c280
  // 0x001f7810: nop
  // 0x001f7814: addiu $v0, $zero, 1
  // 0x001f7818: beq $zero, $zero, -> 0x001f7878
  // 0x001f781c: nop
}
