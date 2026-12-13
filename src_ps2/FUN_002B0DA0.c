// Tenchu Wrath of Heaven PS2 - FUN_002B0DA0 size 64
int FUN_002B0DA0(){
  // 0x002b0da0: addiu $sp, $sp, -64
  // 0x002b0da4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002b0da8: VU/COP2 0x7fb20020
  // 0x002b0dac: VU/COP2 0x7fb10010
  // 0x002b0db0: VU/COP2 0x7fb00000
  // 0x002b0db4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002b0db8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002b0dbc: lui $a0, 0x002b
  // 0x002b0dc0: addiu $a0, $a0, 3728
  // 0x002b0dc4: addiu $a1, $zero, -32766
  // 0x002b0dc8: addiu $a2, $zero, 96
  // 0x002b0dcc: lui $a3, 0x0047
  // 0x002b0dd0: addiu $a3, $a3, 7264
  // 0x002b0dd4: jal 0x002e37c0
  // 0x002b0dd8: nop
  // 0x002b0ddc: daddu $s0, $v0, $zero // 64-bit PS2
}
