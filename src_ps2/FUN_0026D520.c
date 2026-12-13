// Tenchu Wrath of Heaven PS2 - FUN_0026D520 size 64
int FUN_0026D520(){
  // 0x0026d520: addiu $sp, $sp, -16
  // 0x0026d524: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0026d528: lw $v1, 816($a0)
  // 0x0026d52c: andi $v0, $v1, 0x1000
  // 0x0026d530: beq $v0, $zero, -> 0x0026d560
  // 0x0026d534: nop
  // 0x0026d538: andi $a1, $v1, 0x0001
  // 0x0026d53c: addiu $v1, $zero, 5
  // 0x0026d540: addiu $v0, $zero, 4
  // 0x0026d544: movz $v1, $v0, $a1 // pindah kalau nol
  // 0x0026d548: andi $a1, $v1, 0x00ff
  // 0x0026d54c: jal 0x0023c280
  // 0x0026d550: nop
  // 0x0026d554: addiu $v0, $zero, 1
  // 0x0026d558: beq $zero, $zero, -> 0x0026d5b4
  // 0x0026d55c: nop
}
