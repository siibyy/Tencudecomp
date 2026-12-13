// Tenchu Wrath of Heaven PS2 - FUN_00115C48 size 64
int FUN_00115C48(){
  // 0x00115c48: addiu $v1, $zero, 90
  // 0x00115c4c: unknown op=0x00 raw=0x0000000c
  // 0x00115c50: jr $ra
  // 0x00115c54: nop
  // 0x00115c58: srl $a2, $a2, 2
  // 0x00115c5c: beq $a2, $zero, -> 0x00115c88
  // 0x00115c60: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x00115c64: nop
  // 0x00115c68: lw $v1, 0($a1)
  // 0x00115c6c: addiu $a3, $a3, 1
  // 0x00115c70: addiu $a1, $a1, 4
  // 0x00115c74: unknown op=0x00 raw=0x00e6102b
  // 0x00115c78: sw $v1, 0($a0)
  // 0x00115c7c: addiu $a0, $a0, 4
  // 0x00115c80: bne $v0, $zero, -> 0x00115c68
  // 0x00115c84: nop
}
