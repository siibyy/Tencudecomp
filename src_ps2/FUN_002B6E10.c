// Tenchu Wrath of Heaven PS2 - FUN_002B6E10 size 64
int FUN_002B6E10(){
  // 0x002b6e10: lui $at, 0x004f
  // 0x002b6e14: lq $v0, 29248($at) // PS2 128-bit
  // 0x002b6e18: VU/COP2 0x7c820000
  // 0x002b6e1c: sd $a1, 16($a0) // PS2 64-bit Store Doubleword
  // 0x002b6e20: addiu $v0, $zero, 59
  // 0x002b6e24: sd $v0, 24($a0) // PS2 64-bit Store Doubleword
  // 0x002b6e28: addiu $v0, $a0, 32
  // 0x002b6e2c: jr $ra
  // 0x002b6e30: nop
  // 0x002b6e34: nop
  // 0x002b6e38: nop
  // 0x002b6e3c: nop
  // 0x002b6e40: addiu $sp, $sp, -48
  // 0x002b6e44: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002b6e48: VU/COP2 0x7fb10010
  // 0x002b6e4c: VU/COP2 0x7fb00000
}
