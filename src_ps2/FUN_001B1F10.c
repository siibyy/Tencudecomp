// Tenchu Wrath of Heaven PS2 - FUN_001B1F10 size 64
int FUN_001B1F10(){
  // 0x001b1f10: addiu $sp, $sp, -80
  // 0x001b1f14: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001b1f18: VU/COP2 0x7fb20020
  // 0x001b1f1c: VU/COP2 0x7fb10010
  // 0x001b1f20: VU/COP2 0x7fb00000
  // 0x001b1f24: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001b1f28: addiu $s2, $zero, 1
  // 0x001b1f2c: addiu $a0, $s0, 48
  // 0x001b1f30: jal 0x0024b550
  // 0x001b1f34: nop
  // 0x001b1f38: beq $v0, $zero, -> 0x001b2188
  // 0x001b1f3c: nop
  // 0x001b1f40: lw $v0, -28576($gp)
  // 0x001b1f44: addiu $a0, $s0, 48
  // 0x001b1f48: addiu $a1, $v0, 64
  // 0x001b1f4c: jal 0x00151f30
}
