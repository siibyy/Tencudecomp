// Tenchu Wrath of Heaven PS2 - FUN_00201DE0 size 64
int FUN_00201DE0(){
  // 0x00201de0: addiu $sp, $sp, -16
  // 0x00201de4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00201de8: lw $v1, 816($a0)
  // 0x00201dec: andi $v0, $v1, 0x1000
  // 0x00201df0: beq $v0, $zero, -> 0x00201e20
  // 0x00201df4: nop
  // 0x00201df8: andi $a1, $v1, 0x0001
  // 0x00201dfc: addiu $v1, $zero, 4
  // 0x00201e00: addiu $v0, $zero, 5
  // 0x00201e04: movz $v1, $v0, $a1 // pindah kalau nol
  // 0x00201e08: andi $a1, $v1, 0x00ff
  // 0x00201e0c: jal 0x0023c280
  // 0x00201e10: nop
  // 0x00201e14: addiu $v0, $zero, 1
  // 0x00201e18: beq $zero, $zero, -> 0x00201e98
  // 0x00201e1c: nop
}
