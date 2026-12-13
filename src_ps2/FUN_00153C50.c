// Tenchu Wrath of Heaven PS2 - FUN_00153C50 size 64
int FUN_00153C50(){
  // 0x00153c50: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00153c54: beq $zero, $zero, -> 0x00153c7c
  // 0x00153c58: nop
  // 0x00153c5c: sll $v1, $a1, 3
  // 0x00153c60: unknown op=0x00 raw=0x00651823
  // 0x00153c64: sll $a0, $v1, 2
  // 0x00153c68: lui $v1, 0x0187
  // 0x00153c6c: addiu $v1, $v1, 1504
  // 0x00153c70: addu $v1, $v1, $a0
  // 0x00153c74: sw $zero, 0($v1)
  // 0x00153c78: addiu $a1, $a1, 1
  // 0x00153c7c: nop
  // 0x00153c80: unknown op=0x0a raw=0x28a30003
  // 0x00153c84: bne $v1, $zero, -> 0x00153c5c
  // 0x00153c88: nop
  // 0x00153c8c: jr $ra
}
