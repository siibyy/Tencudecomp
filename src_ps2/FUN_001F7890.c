// Tenchu Wrath of Heaven PS2 - FUN_001F7890 size 64
int FUN_001F7890(){
  // 0x001f7890: addiu $sp, $sp, -16
  // 0x001f7894: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001f7898: lw $v1, 816($a0)
  // 0x001f789c: andi $v0, $v1, 0x1000
  // 0x001f78a0: beq $v0, $zero, -> 0x001f78d0
  // 0x001f78a4: nop
  // 0x001f78a8: andi $a1, $v1, 0x0001
  // 0x001f78ac: addiu $v1, $zero, 4
  // 0x001f78b0: addiu $v0, $zero, 5
  // 0x001f78b4: movz $v1, $v0, $a1 // pindah kalau nol
  // 0x001f78b8: andi $a1, $v1, 0x00ff
  // 0x001f78bc: jal 0x0023c280
  // 0x001f78c0: nop
  // 0x001f78c4: addiu $v0, $zero, 1
  // 0x001f78c8: beq $zero, $zero, -> 0x001f794c
  // 0x001f78cc: nop
}
