// Tenchu Wrath of Heaven PS2 - FUN_001274C8 size 64
int FUN_001274C8(){
  // 0x001274c8: daddu $t0, $a0, $zero // 64-bit PS2
  // 0x001274cc: lw $a0, 0($t0)
  // 0x001274d0: sltiu $v0, $a0, 2
  // 0x001274d4: beql $v0, $zero, -> 0x001274e4
  // 0x001274d8: lw $v1, 0($a1)
  // 0x001274dc: jr $ra
  // 0x001274e0: daddu $v0, $t0, $zero // 64-bit PS2
  // 0x001274e4: sltiu $v0, $v1, 2
  // 0x001274e8: beq $v0, $zero, -> 0x001274f8
  // 0x001274ec: xori $v0, $a0, 4 // flip bit
  // 0x001274f0: jr $ra
  // 0x001274f4: daddu $v0, $a1, $zero // 64-bit PS2
  // 0x001274f8: bne $v0, $zero, -> 0x00127520
  // 0x001274fc: xori $v0, $v1, 4 // flip bit
  // 0x00127500: bne $v0, $zero, -> 0x001274dc
  // 0x00127504: nop
}
