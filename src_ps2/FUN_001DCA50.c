// Tenchu Wrath of Heaven PS2 - FUN_001DCA50 size 64
int FUN_001DCA50(){
  // 0x001dca50: addiu $a1, $a0, 52
  // 0x001dca54: lh $a0, 60($a0)
  // 0x001dca58: addiu $v1, $zero, 1
  // 0x001dca5c: beq $a0, $v1, -> 0x001dca98
  // 0x001dca60: nop
  // 0x001dca64: beq $a0, $zero, -> 0x001dca74
  // 0x001dca68: nop
  // 0x001dca6c: beq $zero, $zero, -> 0x001dcac8
  // 0x001dca70: nop
  // 0x001dca74: lui $v1, 0x4316
  // 0x001dca78: sw $v1, 0($a1)
  // 0x001dca7c: sb $zero, 4($a1)
  // 0x001dca80: sh $zero, 6($a1)
  // 0x001dca84: lh $v1, 8($a1)
  // 0x001dca88: addiu $v1, $v1, 1
  // 0x001dca8c: sh $v1, 8($a1)
}
