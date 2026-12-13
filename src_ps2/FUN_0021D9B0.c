// Tenchu Wrath of Heaven PS2 - FUN_0021D9B0 size 64
int FUN_0021D9B0(){
  // 0x0021d9b0: addiu $v0, $zero, 44
  // 0x0021d9b4: beq $a0, $v0, -> 0x0021d9dc
  // 0x0021d9b8: nop
  // 0x0021d9bc: addiu $v0, $zero, 54
  // 0x0021d9c0: beq $a0, $v0, -> 0x0021d9dc
  // 0x0021d9c4: nop
  // 0x0021d9c8: addiu $v0, $zero, 43
  // 0x0021d9cc: beq $a0, $v0, -> 0x0021d9dc
  // 0x0021d9d0: nop
  // 0x0021d9d4: beq $zero, $zero, -> 0x0021d9e8
  // 0x0021d9d8: nop
  // 0x0021d9dc: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0021d9e0: beq $zero, $zero, -> 0x0021d9ec
  // 0x0021d9e4: nop
  // 0x0021d9e8: addiu $v0, $zero, 1
  // 0x0021d9ec: jr $ra
}
