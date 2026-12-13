// Tenchu Wrath of Heaven PS2 - FUN_0010E1C8 size 64
int FUN_0010E1C8(){
  // 0x0010e1c8: daddu $a1, $a0, $zero // 64-bit PS2
  // 0x0010e1cc: lw $v0, 4($a1)
  // 0x0010e1d0: lw $a0, 12($a1)
  // 0x0010e1d4: lw $v1, 0($a1)
  // 0x0010e1d8: addiu $v0, $v0, 1
  // 0x0010e1dc: addiu $a0, $a0, 1
  // 0x0010e1e0: sw $v0, 4($a1)
  // 0x0010e1e4: addiu $v1, $v1, 16
  // 0x0010e1e8: addu $v1, $a1, $v1
  // 0x0010e1ec: bne $a0, $v1, -> 0x0010e1fc
  // 0x0010e1f0: sw $a0, 12($a1)
  // 0x0010e1f4: addiu $v0, $a1, 16
  // 0x0010e1f8: sw $v0, 12($a1)
  // 0x0010e1fc: jr $ra
  // 0x0010e200: nop
  // 0x0010e204: nop
}
