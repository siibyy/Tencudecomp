// Tenchu Wrath of Heaven PS2 - FUN_0026D5D0 size 64
int FUN_0026D5D0(){
  // 0x0026d5d0: addiu $sp, $sp, -16
  // 0x0026d5d4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0026d5d8: lw $v1, 816($a0)
  // 0x0026d5dc: andi $v0, $v1, 0x1000
  // 0x0026d5e0: beq $v0, $zero, -> 0x0026d610
  // 0x0026d5e4: nop
  // 0x0026d5e8: andi $a1, $v1, 0x0001
  // 0x0026d5ec: addiu $v1, $zero, 4
  // 0x0026d5f0: addiu $v0, $zero, 5
  // 0x0026d5f4: movz $v1, $v0, $a1 // pindah kalau nol
  // 0x0026d5f8: andi $a1, $v1, 0x00ff
  // 0x0026d5fc: jal 0x0023c280
  // 0x0026d600: nop
  // 0x0026d604: addiu $v0, $zero, 1
  // 0x0026d608: beq $zero, $zero, -> 0x0026d688
  // 0x0026d60c: nop
}
