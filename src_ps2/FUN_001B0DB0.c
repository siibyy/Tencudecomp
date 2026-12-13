// Tenchu Wrath of Heaven PS2 - FUN_001B0DB0 size 64
int FUN_001B0DB0(){
  // 0x001b0db0: addiu $sp, $sp, -64
  // 0x001b0db4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001b0db8: VU/COP2 0x7fb20020
  // 0x001b0dbc: VU/COP2 0x7fb10010
  // 0x001b0dc0: VU/COP2 0x7fb00000
  // 0x001b0dc4: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001b0dc8: addiu $s1, $zero, 1
  // 0x001b0dcc: lw $a0, -28464($gp)
  // 0x001b0dd0: jal 0x002b5e30
  // 0x001b0dd4: nop
  // 0x001b0dd8: sw $v0, -28464($gp)
  // 0x001b0ddc: lw $a0, -28464($gp)
  // 0x001b0de0: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x001b0de4: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001b0de8: jal 0x002b7550
  // 0x001b0dec: nop
}
