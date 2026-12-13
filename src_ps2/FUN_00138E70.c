// Tenchu Wrath of Heaven PS2 - FUN_00138E70 size 64
int FUN_00138E70(){
  // 0x00138e70: addiu $sp, $sp, -48
  // 0x00138e74: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00138e78: VU/COP2 0x7fb10010
  // 0x00138e7c: VU/COP2 0x7fb00000
  // 0x00138e80: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00138e84: lw $s0, 1760($a0)
  // 0x00138e88: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x00138e8c: jal 0x00237150
  // 0x00138e90: nop
  // 0x00138e94: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x00138e98: jal 0x0023bf10
  // 0x00138e9c: nop
  // 0x00138ea0: bne $v0, $zero, -> 0x00138ed0
  // 0x00138ea4: nop
  // 0x00138ea8: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x00138eac: jal 0x0015dc30
}
