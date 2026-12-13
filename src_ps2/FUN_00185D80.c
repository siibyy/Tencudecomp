// Tenchu Wrath of Heaven PS2 - FUN_00185D80 size 64
int FUN_00185D80(){
  // 0x00185d80: addiu $sp, $sp, -64
  // 0x00185d84: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00185d88: VU/COP2 0x7fb20020
  // 0x00185d8c: VU/COP2 0x7fb10010
  // 0x00185d90: VU/COP2 0x7fb00000
  // 0x00185d94: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00185d98: addiu $s1, $zero, 1
  // 0x00185d9c: lw $a0, -28464($gp)
  // 0x00185da0: jal 0x002b5e30
  // 0x00185da4: nop
  // 0x00185da8: sw $v0, -28464($gp)
  // 0x00185dac: lw $a0, -28464($gp)
  // 0x00185db0: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x00185db4: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00185db8: jal 0x002b7550
  // 0x00185dbc: nop
}
