// Tenchu Wrath of Heaven PS2 - FUN_001B8C40 size 64
int FUN_001B8C40(){
  // 0x001b8c40: addiu $sp, $sp, -368
  // 0x001b8c44: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001b8c48: VU/COP2 0x7fb20020
  // 0x001b8c4c: VU/COP2 0x7fb10010
  // 0x001b8c50: VU/COP2 0x7fb00000
  // 0x001b8c54: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001b8c58: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001b8c5c: bne $s1, $zero, -> 0x001b8c80
  // 0x001b8c60: nop
  // 0x001b8c64: lw $a0, -28464($gp)
  // 0x001b8c68: addiu $a1, $zero, 72
  // 0x001b8c6c: jal 0x002b6de0
  // 0x001b8c70: nop
  // 0x001b8c74: sw $v0, -28464($gp)
  // 0x001b8c78: beq $zero, $zero, -> 0x001b8c94
  // 0x001b8c7c: nop
}
