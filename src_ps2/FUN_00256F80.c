// Tenchu Wrath of Heaven PS2 - FUN_00256F80 size 64
int FUN_00256F80(){
  // 0x00256f80: addiu $sp, $sp, -96
  // 0x00256f84: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00256f88: VU/COP2 0x7fb40040
  // 0x00256f8c: VU/COP2 0x7fb30030
  // 0x00256f90: VU/COP2 0x7fb20020
  // 0x00256f94: VU/COP2 0x7fb10010
  // 0x00256f98: VU/COP2 0x7fb00000
  // 0x00256f9c: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x00256fa0: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x00256fa4: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x00256fa8: daddu $s1, $a3, $zero // 64-bit PS2
  // 0x00256fac: lui $a0, 0x0025
  // 0x00256fb0: addiu $a0, $a0, 28336
  // 0x00256fb4: addiu $a1, $zero, 7000
  // 0x00256fb8: addiu $a2, $zero, 480
  // 0x00256fbc: lui $a3, 0x0047
}
