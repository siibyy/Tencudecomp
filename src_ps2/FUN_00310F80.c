// Tenchu Wrath of Heaven PS2 - FUN_00310F80 size 64
int FUN_00310F80(){
  // 0x00310f80: addiu $sp, $sp, -160
  // 0x00310f84: sd $ra, 144($sp) // PS2 64-bit Store Doubleword
  // 0x00310f88: VU/COP2 0x7fbe0080
  // 0x00310f8c: VU/COP2 0x7fb70070
  // 0x00310f90: VU/COP2 0x7fb60060
  // 0x00310f94: VU/COP2 0x7fb50050
  // 0x00310f98: VU/COP2 0x7fb40040
  // 0x00310f9c: VU/COP2 0x7fb30030
  // 0x00310fa0: VU/COP2 0x7fb20020
  // 0x00310fa4: VU/COP2 0x7fb10010
  // 0x00310fa8: VU/COP2 0x7fb00000
  // 0x00310fac: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00310fb0: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00310fb4: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x00310fb8: addiu $a1, $zero, 3
  // 0x00310fbc: jal 0x001760a0
}
