// Tenchu Wrath of Heaven PS2 - FUN_0020FF70 size 64
int FUN_0020FF70(){
  // 0x0020ff70: beq $a1, $zero, -> 0x0020ff9c
  // 0x0020ff74: nop
  // 0x0020ff78: lh $a1, 132($a1)
  // 0x0020ff7c: addiu $v1, $zero, 12000
  // 0x0020ff80: bne $a1, $v1, -> 0x0020ffa0
  // 0x0020ff84: nop
  // 0x0020ff88: lh $v1, 1410($a0)
  // 0x0020ff8c: addiu $v1, $v1, 1
  // 0x0020ff90: sh $v1, 1410($a0)
  // 0x0020ff94: beq $zero, $zero, -> 0x0020ffa0
  // 0x0020ff98: nop
  // 0x0020ff9c: sh $zero, 1410($a0)
  // 0x0020ffa0: jr $ra
  // 0x0020ffa4: nop
  // 0x0020ffa8: nop
  // 0x0020ffac: nop
}
