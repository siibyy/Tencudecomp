// Tenchu Wrath of Heaven PS2 - FUN_001D5B60 size 64
int FUN_001D5B60(){
  // 0x001d5b60: addiu $sp, $sp, -64
  // 0x001d5b64: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001d5b68: VU/COP2 0x7fb20020
  // 0x001d5b6c: VU/COP2 0x7fb10010
  // 0x001d5b70: VU/COP2 0x7fb00000
  // 0x001d5b74: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001d5b78: addiu $s1, $zero, 1
  // 0x001d5b7c: lw $a0, -28464($gp)
  // 0x001d5b80: jal 0x002b5e30
  // 0x001d5b84: nop
  // 0x001d5b88: sw $v0, -28464($gp)
  // 0x001d5b8c: lw $a0, -28464($gp)
  // 0x001d5b90: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x001d5b94: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001d5b98: jal 0x002b7550
  // 0x001d5b9c: nop
}
