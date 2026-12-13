// Tenchu Wrath of Heaven PS2 - FUN_0010FD18 size 64
int FUN_0010FD18(){
  // 0x0010fd18: lw $a1, 40($a1)
  // 0x0010fd1c: beq $a1, $zero, -> 0x0010fd5c
  // 0x0010fd20: nop
  // 0x0010fd24: lw $v1, 8($a1)
  // 0x0010fd28: unknown op=0x14 raw=0x5060000a
  // 0x0010fd2c: lw $a1, 20($a1)
  // 0x0010fd30: lw $v0, 0($v1)
  // 0x0010fd34: nop
  // 0x0010fd38: unknown op=0x15 raw=0x54440003
  // 0x0010fd3c: lw $v1, 56($v1)
  // 0x0010fd40: jr $ra
  // 0x0010fd44: daddu $v0, $v1, $zero // 64-bit PS2
  // 0x0010fd48: unknown op=0x15 raw=0x5460fffb
  // 0x0010fd4c: lw $v0, 0($v1)
  // 0x0010fd50: lw $a1, 20($a1)
  // 0x0010fd54: unknown op=0x15 raw=0x54a0fff4
}
