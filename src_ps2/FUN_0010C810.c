// Tenchu Wrath of Heaven PS2 - FUN_0010C810 size 64
int FUN_0010C810(){
  // 0x0010c810: beq $a0, $zero, -> 0x0010c82c
  // 0x0010c814: daddu $v1, $zero, $zero // 64-bit PS2
  // 0x0010c818: addiu $v0, $zero, 1
  // 0x0010c81c: beq $a0, $v0, -> 0x0010c85c
  // 0x0010c820: daddu $v0, $v1, $zero // 64-bit PS2
  // 0x0010c824: beq $zero, $zero, -> 0x0010c870
  // 0x0010c828: nop
  // 0x0010c82c: lui $v1, 0x1000
  // 0x0010c830: ori $v1, $v1, 0x2010
  // 0x0010c834: nop
  // 0x0010c838: lw $v0, 0($v1)
  // 0x0010c83c: nop
  // 0x0010c840: nop
  // 0x0010c844: nop
  // 0x0010c848: nop
  // 0x0010c84c: bltz $v0, -> 0x0010c838
}
