// Tenchu Wrath of Heaven PS2 - FUN_00246B70 size 64
int FUN_00246B70(){
  // 0x00246b70: lhu $a1, -28712($gp)
  // 0x00246b74: addiu $v1, $zero, 13
  // 0x00246b78: beq $a1, $v1, -> 0x00246b88
  // 0x00246b7c: nop
  // 0x00246b80: sh $a0, -28716($gp)
  // 0x00246b84: sh $a0, -28712($gp)
  // 0x00246b88: jr $ra
  // 0x00246b8c: nop
  // 0x00246b90: lhu $v0, -28712($gp)
  // 0x00246b94: addiu $v1, $zero, 12
  // 0x00246b98: bne $v0, $v1, -> 0x00246bac
  // 0x00246b9c: nop
  // 0x00246ba0: daddu $v0, $v1, $zero // 64-bit PS2
  // 0x00246ba4: beq $zero, $zero, -> 0x00246bcc
  // 0x00246ba8: nop
  // 0x00246bac: addiu $v1, $zero, 13
}
