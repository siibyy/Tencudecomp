// Tenchu Wrath of Heaven PS2 - FUN_00363D90 size 64
int FUN_00363D90(){
  // 0x00363d90: addiu $sp, $sp, -64
  // 0x00363d94: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00363d98: VU/COP2 0x7fb10010
  // 0x00363d9c: VU/COP2 0x7fb00000
  // 0x00363da0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00363da4: addiu $a0, $zero, 6
  // 0x00363da8: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00363dac: jal 0x00240520
  // 0x00363db0: nop
  // 0x00363db4: lw $a0, -28464($gp)
  // 0x00363db8: jal 0x002b5e30
  // 0x00363dbc: nop
  // 0x00363dc0: sw $v0, -28464($gp)
  // 0x00363dc4: lw $a0, -28464($gp)
  // 0x00363dc8: addiu $a1, $zero, 1
  // 0x00363dcc: daddu $a2, $zero, $zero // 64-bit PS2
}
