// Tenchu Wrath of Heaven PS2 - FUN_0023F7D0 size 64
int FUN_0023F7D0(){
  // 0x0023f7d0: sll $a1, $a0, 1
  // 0x0023f7d4: lui $v1, 0x0067
  // 0x0023f7d8: addiu $v1, $v1, -640
  // 0x0023f7dc: addu $a2, $v1, $a1
  // 0x0023f7e0: unknown op=0x21 raw=0x84c30000
  // 0x0023f7e4: addiu $a1, $zero, -1
  // 0x0023f7e8: beq $v1, $a1, -> 0x0023f808
  // 0x0023f7ec: nop
  // 0x0023f7f0: unknown op=0x29 raw=0xa4c50000
  // 0x0023f7f4: sll $a0, $a0, 2
  // 0x0023f7f8: lui $v1, 0x0067
  // 0x0023f7fc: addiu $v1, $v1, -768
  // 0x0023f800: addu $v1, $v1, $a0
  // 0x0023f804: sw $a1, 0($v1)
  // 0x0023f808: jr $ra
  // 0x0023f80c: nop
}
