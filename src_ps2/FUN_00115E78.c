// Tenchu Wrath of Heaven PS2 - FUN_00115E78 size 64
int FUN_00115E78(){
  // 0x00115e78: addiu $v1, $zero, 90
  // 0x00115e7c: unknown op=0x00 raw=0x0000000c
  // 0x00115e80: jr $ra
  // 0x00115e84: nop
  // 0x00115e88: srl $a2, $a2, 2
  // 0x00115e8c: beq $a2, $zero, -> 0x00115eb8
  // 0x00115e90: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x00115e94: nop
  // 0x00115e98: lw $v1, 0($a1)
  // 0x00115e9c: addiu $a3, $a3, 1
  // 0x00115ea0: addiu $a1, $a1, 4
  // 0x00115ea4: unknown op=0x00 raw=0x00e6102b
  // 0x00115ea8: sw $v1, 0($a0)
  // 0x00115eac: addiu $a0, $a0, 4
  // 0x00115eb0: bne $v0, $zero, -> 0x00115e98
  // 0x00115eb4: nop
}
