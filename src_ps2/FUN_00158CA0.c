// Tenchu Wrath of Heaven PS2 - FUN_00158CA0 size 64
int FUN_00158CA0(){
  // 0x00158ca0: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00158ca4: addiu $v0, $zero, 1
  // 0x00158ca8: sll $v1, $a0, 1
  // 0x00158cac: addu $v1, $a2, $v1
  // 0x00158cb0: sll $a1, $v1, 2
  // 0x00158cb4: lui $v1, 0x0059
  // 0x00158cb8: addiu $v1, $v1, -6048
  // 0x00158cbc: addu $v1, $v1, $a1
  // 0x00158cc0: lw $v1, 0($v1)
  // 0x00158cc4: unknown op=0x28 raw=0xa062053f
  // 0x00158cc8: addiu $a2, $a2, 1
  // 0x00158ccc: unknown op=0x0a raw=0x28c30002
  // 0x00158cd0: bne $v1, $zero, -> 0x00158ca4
  // 0x00158cd4: nop
  // 0x00158cd8: jr $ra
  // 0x00158cdc: nop
}
