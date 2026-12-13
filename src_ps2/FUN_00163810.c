// Tenchu Wrath of Heaven PS2 - FUN_00163810 size 64
int FUN_00163810(){
  // 0x00163810: lw $v1, 800($a0)
  // 0x00163814: addiu $v0, $zero, 76
  // 0x00163818: beq $v1, $v0, -> 0x00163838
  // 0x0016381c: nop
  // 0x00163820: addiu $v0, $zero, 77
  // 0x00163824: beq $v1, $v0, -> 0x00163838
  // 0x00163828: nop
  // 0x0016382c: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00163830: beq $zero, $zero, -> 0x0016383c
  // 0x00163834: nop
  // 0x00163838: addiu $v0, $zero, 1
  // 0x0016383c: jr $ra
  // 0x00163840: nop
  // 0x00163844: nop
  // 0x00163848: nop
  // 0x0016384c: nop
}
