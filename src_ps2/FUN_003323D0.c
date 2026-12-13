// Tenchu Wrath of Heaven PS2 - FUN_003323D0 size 64
int FUN_003323D0(){
  // 0x003323d0: lw $v1, -27564($gp)
  // 0x003323d4: unknown op=0x29 raw=0xa4640230
  // 0x003323d8: lw $v1, -27564($gp)
  // 0x003323dc: unknown op=0x29 raw=0xa4650232
  // 0x003323e0: jr $ra
  // 0x003323e4: nop
  // 0x003323e8: nop
  // 0x003323ec: nop
  // 0x003323f0: addiu $sp, $sp, -32
  // 0x003323f4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x003323f8: VU/COP2 0x7fb00000
  // 0x003323fc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00332400: lw $v0, -28456($gp)
  // 0x00332404: andi $v0, $v0, 0x0001
  // 0x00332408: bne $v0, $zero, -> 0x00332424
  // 0x0033240c: nop
}
