// Tenchu Wrath of Heaven PS2 - FUN_001E1CF0 size 64
int FUN_001E1CF0(){
  // 0x001e1cf0: addiu $sp, $sp, -64
  // 0x001e1cf4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001e1cf8: VU/COP2 0x7fb20020
  // 0x001e1cfc: VU/COP2 0x7fb10010
  // 0x001e1d00: VU/COP2 0x7fb00000
  // 0x001e1d04: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001e1d08: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001e1d0c: lui $a0, 0x001e
  // 0x001e1d10: addiu $a0, $a0, 7760
  // 0x001e1d14: addiu $a1, $zero, 23000
  // 0x001e1d18: addiu $a2, $zero, 3712
  // 0x001e1d1c: lui $a3, 0x0047
  // 0x001e1d20: addiu $a3, $a3, -1728
  // 0x001e1d24: jal 0x002e37c0
  // 0x001e1d28: nop
  // 0x001e1d2c: daddu $s0, $v0, $zero // 64-bit PS2
}
