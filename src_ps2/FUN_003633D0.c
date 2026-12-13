// Tenchu Wrath of Heaven PS2 - FUN_003633D0 size 64
int FUN_003633D0(){
  // 0x003633d0: lui $at, 0x0164
  // 0x003633d4: unknown op=0x25 raw=0x9422a440
  // 0x003633d8: bne $v0, $zero, -> 0x00363400
  // 0x003633dc: nop
  // 0x003633e0: unknown op=0x21 raw=0x87839004
  // 0x003633e4: addiu $v0, $zero, 9
  // 0x003633e8: bne $v1, $v0, -> 0x00363400
  // 0x003633ec: nop
  // 0x003633f0: lui $at, 0x0050
  // 0x003633f4: unknown op=0x20 raw=0x80220e61
  // 0x003633f8: beq $zero, $zero, -> 0x00363404
  // 0x003633fc: nop
  // 0x00363400: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00363404: jr $ra
  // 0x00363408: nop
  // 0x0036340c: nop
}
