// Tenchu Wrath of Heaven PS2 - FUN_002FBB80 size 64
int FUN_002FBB80(){
  // 0x002fbb80: addiu $sp, $sp, -160
  // 0x002fbb84: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x002fbb88: VU/COP2 0x7fb60060
  // 0x002fbb8c: VU/COP2 0x7fb50050
  // 0x002fbb90: VU/COP2 0x7fb40040
  // 0x002fbb94: VU/COP2 0x7fb30030
  // 0x002fbb98: VU/COP2 0x7fb20020
  // 0x002fbb9c: VU/COP2 0x7fb10010
  // 0x002fbba0: VU/COP2 0x7fb00000
  // 0x002fbba4: daddu $s5, $a0, $zero // 64-bit PS2
  // 0x002fbba8: daddu $s4, $a1, $zero // 64-bit PS2
  // 0x002fbbac: daddu $s3, $a2, $zero // 64-bit PS2
  // 0x002fbbb0: daddu $s2, $a3, $zero // 64-bit PS2
  // 0x002fbbb4: daddu $s1, $t0, $zero // 64-bit PS2
  // 0x002fbbb8: lui $v0, 0x0044
  // 0x002fbbbc: addiu $v0, $v0, 23248
}
