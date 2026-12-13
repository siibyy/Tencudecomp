// Tenchu Wrath of Heaven PS2 - FUN_001B7DF0 size 64
int FUN_001B7DF0(){
  // 0x001b7df0: addiu $sp, $sp, -48
  // 0x001b7df4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001b7df8: VU/COP2 0x7fb10010
  // 0x001b7dfc: VU/COP2 0x7fb00000
  // 0x001b7e00: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001b7e04: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001b7e08: unknown op=0x21 raw=0x87839004
  // 0x001b7e0c: addiu $v0, $zero, 26
  // 0x001b7e10: bne $v1, $v0, -> 0x001b7e24
  // 0x001b7e14: nop
  // 0x001b7e18: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x001b7e1c: beq $zero, $zero, -> 0x001b7e78
  // 0x001b7e20: nop
  // 0x001b7e24: addiu $v0, $zero, 27
  // 0x001b7e28: bne $v1, $v0, -> 0x001b7e3c
  // 0x001b7e2c: nop
}
