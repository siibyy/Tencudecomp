// Tenchu Wrath of Heaven PS2 - FUN_00121A88 size 64
int FUN_00121A88(){
  // 0x00121a88: sltiu $v0, $a2, 16
  // 0x00121a8c: bne $v0, $zero, -> 0x00121ad4
  // 0x00121a90: or $v0, $a0, $a1
  // 0x00121a94: andi $v0, $v0, 0x000f
  // 0x00121a98: bne $v0, $zero, -> 0x00121ad4
  // 0x00121a9c: nop
  // 0x00121aa0: lq $v1, 0($a0) // PS2 128-bit
  // 0x00121aa4: sltiu $a3, $a2, 32
  // 0x00121aa8: lq $v0, 0($a1) // PS2 128-bit
  // 0x00121aac: addiu $a0, $a0, 16
  // 0x00121ab0: MMI PS2 0x704344c9
  // 0x00121ab4: addiu $v0, $a1, 16
  // 0x00121ab8: MMI PS2 0x710753a9
  // 0x00121abc: or $t1, $t2, $t0
  // 0x00121ac0: movz $a1, $v0, $t1 // pindah kalau nol
  // 0x00121ac4: bnel $t1, $zero, -> 0x00121ad4
}
