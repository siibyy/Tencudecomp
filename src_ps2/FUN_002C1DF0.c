// Tenchu Wrath of Heaven PS2 - FUN_002C1DF0 size 64
int FUN_002C1DF0(){
  // 0x002c1df0: daddu $v1, $t0, $zero // 64-bit PS2
  // 0x002c1df4: sw $zero, 320($a0)
  // 0x002c1df8: lq $t0, 0($a1) // PS2 128-bit
  // 0x002c1dfc: VU/COP2 0x7c880000
  // 0x002c1e00: lq $t0, 0($a2) // PS2 128-bit
  // 0x002c1e04: VU/COP2 0x7c880010
  // 0x002c1e08: lq $t0, 0($a3) // PS2 128-bit
  // 0x002c1e0c: VU/COP2 0x7c880120
  // 0x002c1e10: lq $t0, 0($v1) // PS2 128-bit
  // 0x002c1e14: VU/COP2 0x7c880130
  // 0x002c1e18: jr $ra
  // 0x002c1e1c: nop
  // 0x002c1e20: addiu $sp, $sp, -176
  // 0x002c1e24: sd $ra, 128($sp) // PS2 64-bit Store Doubleword
  // 0x002c1e28: VU/COP2 0x7fb60070
  // 0x002c1e2c: VU/COP2 0x7fb50060
}
