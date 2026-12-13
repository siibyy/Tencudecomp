// Tenchu Wrath of Heaven PS2 - FUN_00343DA0 size 64
int FUN_00343DA0(){
  // 0x00343da0: addiu $sp, $sp, -64
  // 0x00343da4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00343da8: VU/COP2 0x7fb20020
  // 0x00343dac: VU/COP2 0x7fb10010
  // 0x00343db0: VU/COP2 0x7fb00000
  // 0x00343db4: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00343db8: addiu $s1, $zero, 1
  // 0x00343dbc: lw $a0, -28464($gp)
  // 0x00343dc0: jal 0x002b5e30
  // 0x00343dc4: nop
  // 0x00343dc8: sw $v0, -28464($gp)
  // 0x00343dcc: lw $a0, -28464($gp)
  // 0x00343dd0: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x00343dd4: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00343dd8: jal 0x002b7550
  // 0x00343ddc: nop
}
