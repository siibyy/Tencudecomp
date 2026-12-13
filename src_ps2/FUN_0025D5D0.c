// Tenchu Wrath of Heaven PS2 - FUN_0025D5D0 size 64
int FUN_0025D5D0(){
  // 0x0025d5d0: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x0025d5d4: beq $zero, $zero, -> 0x0025d5f4
  // 0x0025d5d8: nop
  // 0x0025d5dc: addiu $a1, $zero, 99
  // 0x0025d5e0: lui $v1, 0x0187
  // 0x0025d5e4: addiu $v1, $v1, -30836
  // 0x0025d5e8: addu $v1, $v1, $a3
  // 0x0025d5ec: unknown op=0x28 raw=0xa0650000
  // 0x0025d5f0: addiu $a3, $a3, 1
  // 0x0025d5f4: nop
  // 0x0025d5f8: unknown op=0x0a raw=0x28e30008
  // 0x0025d5fc: bne $v1, $zero, -> 0x0025d5dc
  // 0x0025d600: nop
  // 0x0025d604: addiu $a3, $zero, 1
  // 0x0025d608: beq $zero, $zero, -> 0x0025d648
  // 0x0025d60c: nop
}
