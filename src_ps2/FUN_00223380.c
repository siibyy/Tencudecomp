// Tenchu Wrath of Heaven PS2 - FUN_00223380 size 64
int FUN_00223380(){
  // 0x00223380: addiu $sp, $sp, -32
  // 0x00223384: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00223388: VU/COP2 0x7fb00000
  // 0x0022338c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00223390: lw $v1, 816($a0)
  // 0x00223394: andi $v0, $v1, 0x1000
  // 0x00223398: beq $v0, $zero, -> 0x002233c8
  // 0x0022339c: nop
  // 0x002233a0: andi $a1, $v1, 0x0001
  // 0x002233a4: addiu $v1, $zero, 4
  // 0x002233a8: addiu $v0, $zero, 5
  // 0x002233ac: movz $v1, $v0, $a1 // pindah kalau nol
  // 0x002233b0: andi $a1, $v1, 0x00ff
  // 0x002233b4: jal 0x0023c280
  // 0x002233b8: nop
  // 0x002233bc: addiu $v0, $zero, 1
}
