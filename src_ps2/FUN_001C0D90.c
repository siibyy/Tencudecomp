// Tenchu Wrath of Heaven PS2 - FUN_001C0D90 size 64
int FUN_001C0D90(){
  // 0x001c0d90: addiu $sp, $sp, -48
  // 0x001c0d94: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001c0d98: VU/COP2 0x7fb10010
  // 0x001c0d9c: VU/COP2 0x7fb00000
  // 0x001c0da0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001c0da4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001c0da8: lw $a0, -28464($gp)
  // 0x001c0dac: jal 0x002b5e30
  // 0x001c0db0: nop
  // 0x001c0db4: sw $v0, -28464($gp)
  // 0x001c0db8: lw $a0, -28464($gp)
  // 0x001c0dbc: addiu $a1, $zero, 1
  // 0x001c0dc0: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001c0dc4: jal 0x002b7550
  // 0x001c0dc8: nop
  // 0x001c0dcc: sw $v0, -28464($gp)
}
