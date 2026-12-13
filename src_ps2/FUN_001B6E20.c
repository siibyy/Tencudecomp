// Tenchu Wrath of Heaven PS2 - FUN_001B6E20 size 64
int FUN_001B6E20(){
  // 0x001b6e20: addiu $sp, $sp, -48
  // 0x001b6e24: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001b6e28: VU/COP2 0x7fb10010
  // 0x001b6e2c: VU/COP2 0x7fb00000
  // 0x001b6e30: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x001b6e34: beq $zero, $zero, -> 0x001b6e84
  // 0x001b6e38: nop
  // 0x001b6e3c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001b6e40: beq $zero, $zero, -> 0x001b6e64
  // 0x001b6e44: nop
  // 0x001b6e48: sll $v1, $s1, 4
  // 0x001b6e4c: lui $v0, 0x0039
  // 0x001b6e50: addiu $v0, $v0, 14928
  // 0x001b6e54: addu $a0, $v0, $v1
  // 0x001b6e58: jal 0x001b6eb0
  // 0x001b6e5c: nop
}
