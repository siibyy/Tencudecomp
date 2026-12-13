// Tenchu Wrath of Heaven PS2 - FUN_0021CE00 size 64
int FUN_0021CE00(){
  // 0x0021ce00: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0021ce04: lw $v1, 1264($a0)
  // 0x0021ce08: bne $v1, $zero, -> 0x0021ce18
  // 0x0021ce0c: nop
  // 0x0021ce10: beq $zero, $zero, -> 0x0021ce34
  // 0x0021ce14: nop
  // 0x0021ce18: lw $a0, 372($v1)
  // 0x0021ce1c: lui $v1, 0x0040
  // 0x0021ce20: unknown op=0x00 raw=0x00831824
  // 0x0021ce24: beq $v1, $zero, -> 0x0021ce34
  // 0x0021ce28: nop
  // 0x0021ce2c: lui $v0, 0x000f
  // 0x0021ce30: unknown op=0x00 raw=0x00821024
  // 0x0021ce34: jr $ra
  // 0x0021ce38: nop
  // 0x0021ce3c: nop
}
