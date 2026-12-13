// Tenchu Wrath of Heaven PS2 - FUN_00228C60 size 64
int FUN_00228C60(){
  // 0x00228c60: addiu $sp, $sp, -96
  // 0x00228c64: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00228c68: VU/COP2 0x7fb40040
  // 0x00228c6c: VU/COP2 0x7fb30030
  // 0x00228c70: VU/COP2 0x7fb20020
  // 0x00228c74: VU/COP2 0x7fb10010
  // 0x00228c78: VU/COP2 0x7fb00000
  // 0x00228c7c: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x00228c80: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x00228c84: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x00228c88: daddu $s1, $a3, $zero // 64-bit PS2
  // 0x00228c8c: daddu $s0, $t0, $zero // 64-bit PS2
  // 0x00228c90: lui $a0, 0x0023
  // 0x00228c94: addiu $a0, $a0, -29440
  // 0x00228c98: addiu $a1, $zero, 5376
  // 0x00228c9c: addiu $a2, $zero, 64
}
