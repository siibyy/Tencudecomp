// Tenchu Wrath of Heaven PS2 - FUN_002FB5A0 size 64
int FUN_002FB5A0(){
  // 0x002fb5a0: lw $v1, 0($a0)
  // 0x002fb5a4: bne $v1, $zero, -> 0x002fb5e8
  // 0x002fb5a8: nop
  // 0x002fb5ac: lw $a2, 44($a0)
  // 0x002fb5b0: addiu $v1, $zero, 40
  // 0x002fb5b4: subu $a2, $v1, $a2
  // 0x002fb5b8: sltu $at, $a2, $a1
  // 0x002fb5bc: movz $a2, $a1, $at // pindah kalau nol
  // 0x002fb5c0: lw $v1, 44($a0)
  // 0x002fb5c4: addu $v1, $v1, $a2
  // 0x002fb5c8: sw $v1, 44($a0)
  // 0x002fb5cc: lw $v1, 44($a0)
  // 0x002fb5d0: sltiu $v1, $v1, 40
  // 0x002fb5d4: bne $v1, $zero, -> 0x002fb5e4
  // 0x002fb5d8: nop
  // 0x002fb5dc: addiu $v1, $zero, 1
}
