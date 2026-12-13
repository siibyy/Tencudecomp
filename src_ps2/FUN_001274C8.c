// Tenchu Wrath of Heaven PS2 - FUN_001274C8 size 64
int FUN_001274C8(){
  // 0x001274c8: daddu $t0, $a0, $zero // 64-bit PS2
  // 0x001274cc: lw $a0, 0($t0)
  // 0x001274d0: unknown op=0x0b raw=0x2c820002
  // 0x001274d4: unknown op=0x14 raw=0x50400003
  // 0x001274d8: lw $v1, 0($a1)
  // 0x001274dc: jr $ra
  // 0x001274e0: daddu $v0, $t0, $zero // 64-bit PS2
  // 0x001274e4: unknown op=0x0b raw=0x2c620002
  // 0x001274e8: beq $v0, $zero, -> 0x001274f8
  // 0x001274ec: unknown op=0x0e raw=0x38820004
  // 0x001274f0: jr $ra
  // 0x001274f4: daddu $v0, $a1, $zero // 64-bit PS2
  // 0x001274f8: bne $v0, $zero, -> 0x00127520
  // 0x001274fc: unknown op=0x0e raw=0x38620004
  // 0x00127500: bne $v0, $zero, -> 0x001274dc
  // 0x00127504: nop
}
