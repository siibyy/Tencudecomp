// Tenchu Wrath of Heaven PS2 - FUN_0027A7D0 size 64
int FUN_0027A7D0(){
  // 0x0027a7d0: lw $a0, 1160($a0)
  // 0x0027a7d4: lw $v1, 800($a0)
  // 0x0027a7d8: addiu $v0, $zero, 57
  // 0x0027a7dc: bne $v1, $v0, -> 0x0027a7f4
  // 0x0027a7e0: nop
  // 0x0027a7e4: lw $v1, 784($a0)
  // 0x0027a7e8: addiu $v0, $zero, 98
  // 0x0027a7ec: bne $v1, $v0, -> 0x0027a800
  // 0x0027a7f0: nop
  // 0x0027a7f4: addiu $v0, $zero, 1
  // 0x0027a7f8: beq $zero, $zero, -> 0x0027a804
  // 0x0027a7fc: nop
  // 0x0027a800: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0027a804: jr $ra
  // 0x0027a808: nop
  // 0x0027a80c: nop
}
