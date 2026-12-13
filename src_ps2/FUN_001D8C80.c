// Tenchu Wrath of Heaven PS2 - FUN_001D8C80 size 64
int FUN_001D8C80(){
  // 0x001d8c80: addiu $sp, $sp, -64
  // 0x001d8c84: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001d8c88: VU/COP2 0x7fb20020
  // 0x001d8c8c: VU/COP2 0x7fb10010
  // 0x001d8c90: VU/COP2 0x7fb00000
  // 0x001d8c94: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001d8c98: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001d8c9c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x001d8ca0: lw $a0, -28464($gp)
  // 0x001d8ca4: jal 0x002b5e30
  // 0x001d8ca8: nop
  // 0x001d8cac: sw $v0, -28464($gp)
  // 0x001d8cb0: lw $a0, -28464($gp)
  // 0x001d8cb4: addiu $a1, $zero, 1
  // 0x001d8cb8: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001d8cbc: jal 0x002b7550
}
