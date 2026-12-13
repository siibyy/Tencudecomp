// Tenchu Wrath of Heaven PS2 - FUN_00103958 size 64
int FUN_00103958(){
  // 0x00103958: lw $v0, 4($a0)
  // 0x0010395c: sw $zero, 8($a0)
  // 0x00103960: jr $ra
  // 0x00103964: sw $v0, 0($a0)
  // 0x00103968: lw $a1, 0($a0)
  // 0x0010396c: andi $v0, $a1, 0x000c
  // 0x00103970: beq $v0, $zero, -> 0x00103994
  // 0x00103974: lw $a2, 8($a0)
  // 0x00103978: sw $zero, 0($a1)
  // 0x0010397c: addiu $a1, $a1, 4
  // 0x00103980: andi $v0, $a1, 0x000c
  // 0x00103984: nop
  // 0x00103988: nop
  // 0x0010398c: bne $v0, $zero, -> 0x00103978
  // 0x00103990: nop
  // 0x00103994: beq $a2, $zero, -> 0x001039b0
}
