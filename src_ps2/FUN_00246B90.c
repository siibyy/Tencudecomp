// Tenchu Wrath of Heaven PS2 - FUN_00246B90 size 64
int FUN_00246B90(){
  // 0x00246b90: unknown op=0x25 raw=0x97828fd8
  // 0x00246b94: addiu $v1, $zero, 12
  // 0x00246b98: bne $v0, $v1, -> 0x00246bac
  // 0x00246b9c: nop
  // 0x00246ba0: daddu $v0, $v1, $zero // 64-bit PS2
  // 0x00246ba4: beq $zero, $zero, -> 0x00246bcc
  // 0x00246ba8: nop
  // 0x00246bac: addiu $v1, $zero, 13
  // 0x00246bb0: bne $v0, $v1, -> 0x00246bc4
  // 0x00246bb4: nop
  // 0x00246bb8: daddu $v0, $v1, $zero // 64-bit PS2
  // 0x00246bbc: beq $zero, $zero, -> 0x00246bcc
  // 0x00246bc0: nop
  // 0x00246bc4: unknown op=0x29 raw=0xa7828fd4
  // 0x00246bc8: unknown op=0x29 raw=0xa7848fd8
  // 0x00246bcc: jr $ra
}
