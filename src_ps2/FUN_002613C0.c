// Tenchu Wrath of Heaven PS2 - FUN_002613C0 size 64
int FUN_002613C0(){
  // 0x002613c0: addiu $sp, $sp, -128
  // 0x002613c4: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x002613c8: VU/COP2 0x7fb60060
  // 0x002613cc: VU/COP2 0x7fb50050
  // 0x002613d0: VU/COP2 0x7fb40040
  // 0x002613d4: VU/COP2 0x7fb30030
  // 0x002613d8: VU/COP2 0x7fb20020
  // 0x002613dc: VU/COP2 0x7fb10010
  // 0x002613e0: VU/COP2 0x7fb00000
  // 0x002613e4: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002613e8: daddu $s4, $a2, $zero // 64-bit PS2
  // 0x002613ec: daddu $s0, $t0, $zero // 64-bit PS2
  // 0x002613f0: addiu $s2, $zero, 1
  // 0x002613f4: daddu $s5, $s2, $zero // 64-bit PS2
  // 0x002613f8: sw $zero, 0($a0)
  // 0x002613fc: unknown op=0x29 raw=0xa4920004
}
