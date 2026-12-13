// Tenchu Wrath of Heaven PS2 - FUN_00103968 size 64
int FUN_00103968(){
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
  // 0x00103998: unknown op=0x00 raw=0x00a61023
  // 0x0010399c: lw $v1, 0($a2)
  // 0x001039a0: unknown op=0x00 raw=0x00021103
  // 0x001039a4: addiu $v0, $v0, -1
}
