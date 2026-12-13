// Tenchu Wrath of Heaven PS2 - FUN_00290810 size 64
int FUN_00290810(){
  // 0x00290810: lw $v1, 160($a0)
  // 0x00290814: andi $v0, $v1, 0x0008
  // 0x00290818: beq $v0, $zero, -> 0x0029082c
  // 0x0029081c: nop
  // 0x00290820: addiu $v0, $zero, 1
  // 0x00290824: beq $zero, $zero, -> 0x00290850
  // 0x00290828: nop
  // 0x0029082c: andi $v0, $v1, 0x0400
  // 0x00290830: beq $v0, $zero, -> 0x00290844
  // 0x00290834: nop
  // 0x00290838: addiu $v0, $zero, 1
  // 0x0029083c: beq $zero, $zero, -> 0x00290850
  // 0x00290840: nop
  // 0x00290844: andi $v1, $v1, 0x4000
  // 0x00290848: addiu $v0, $zero, 2
  // 0x0029084c: movz $v0, $zero, $v1 // pindah kalau nol
}
