// Tenchu Wrath of Heaven PS2 - FUN_001BC9F0 size 64
int FUN_001BC9F0(){
  // 0x001bc9f0: addiu $sp, $sp, -112
  // 0x001bc9f4: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x001bc9f8: VU/COP2 0x7fb50050
  // 0x001bc9fc: VU/COP2 0x7fb40040
  // 0x001bca00: VU/COP2 0x7fb30030
  // 0x001bca04: VU/COP2 0x7fb20020
  // 0x001bca08: VU/COP2 0x7fb10010
  // 0x001bca0c: VU/COP2 0x7fb00000
  // 0x001bca10: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001bca14: lw $a0, 84($a0)
  // 0x001bca18: beq $a0, $zero, -> 0x001bca38
  // 0x001bca1c: nop
  // 0x001bca20: jal 0x00256af0
  // 0x001bca24: nop
  // 0x001bca28: bne $v0, $zero, -> 0x001bca50
  // 0x001bca2c: nop
}
