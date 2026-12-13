// Tenchu Wrath of Heaven PS2 - FUN_003031F0 size 64
int FUN_003031F0(){
  // 0x003031f0: lui $at, 0x0176
  // 0x003031f4: unknown op=0x20 raw=0x8023d8f8
  // 0x003031f8: addiu $v0, $zero, 68
  // 0x003031fc: beq $v1, $v0, -> 0x0030321c
  // 0x00303200: nop
  // 0x00303204: addiu $v0, $zero, 69
  // 0x00303208: beq $v1, $v0, -> 0x0030321c
  // 0x0030320c: nop
  // 0x00303210: addiu $v0, $zero, 77
  // 0x00303214: bne $v1, $v0, -> 0x00303228
  // 0x00303218: nop
  // 0x0030321c: addiu $v0, $zero, 1
  // 0x00303220: beq $zero, $zero, -> 0x0030322c
  // 0x00303224: nop
  // 0x00303228: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0030322c: jr $ra
}
