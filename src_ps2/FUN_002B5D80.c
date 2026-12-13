// Tenchu Wrath of Heaven PS2 - FUN_002B5D80 size 64
int FUN_002B5D80(){
  // 0x002b5d80: addiu $sp, $sp, -64
  // 0x002b5d84: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002b5d88: VU/COP2 0x7fb20020
  // 0x002b5d8c: VU/COP2 0x7fb10010
  // 0x002b5d90: VU/COP2 0x7fb00000
  // 0x002b5d94: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002b5d98: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002b5d9c: lw $v1, -27920($gp)
  // 0x002b5da0: unknown op=0x00 raw=0x02231023
  // 0x002b5da4: unknown op=0x00 raw=0x00029103
  // 0x002b5da8: bgez $v0, -> 0x002b5db8
  // 0x002b5dac: nop
  // 0x002b5db0: addiu $v0, $v0, 15
  // 0x002b5db4: unknown op=0x00 raw=0x00029103
  // 0x002b5db8: sw $v1, -27904($gp)
  // 0x002b5dbc: beq $s2, $zero, -> 0x002b5e08
}
