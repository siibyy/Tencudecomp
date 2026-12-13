// Tenchu Wrath of Heaven PS2 - FUN_002CCF90 size 64
int FUN_002CCF90(){
  // 0x002ccf90: addiu $sp, $sp, -112
  // 0x002ccf94: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x002ccf98: VU/COP2 0x7fb50050
  // 0x002ccf9c: VU/COP2 0x7fb40040
  // 0x002ccfa0: VU/COP2 0x7fb30030
  // 0x002ccfa4: VU/COP2 0x7fb20020
  // 0x002ccfa8: VU/COP2 0x7fb10010
  // 0x002ccfac: VU/COP2 0x7fb00000
  // 0x002ccfb0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002ccfb4: daddu $v1, $a1, $zero // 64-bit PS2
  // 0x002ccfb8: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x002ccfbc: daddu $s4, $t3, $zero // 64-bit PS2
  // 0x002ccfc0: daddu $s2, $zero, $zero // 64-bit PS2
  // 0x002ccfc4: addiu $v0, $s0, 2047
  // 0x002ccfc8: addiu $a1, $zero, -2048
  // 0x002ccfcc: unknown op=0x00 raw=0x00459824
}
