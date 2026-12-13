// Tenchu Wrath of Heaven PS2 - FUN_002E5BF0 size 64
int FUN_002E5BF0(){
  // 0x002e5bf0: addiu $sp, $sp, -144
  // 0x002e5bf4: sd $ra, 128($sp) // PS2 64-bit Store Doubleword
  // 0x002e5bf8: VU/COP2 0x7fb70070
  // 0x002e5bfc: VU/COP2 0x7fb60060
  // 0x002e5c00: VU/COP2 0x7fb50050
  // 0x002e5c04: VU/COP2 0x7fb40040
  // 0x002e5c08: VU/COP2 0x7fb30030
  // 0x002e5c0c: VU/COP2 0x7fb20020
  // 0x002e5c10: VU/COP2 0x7fb10010
  // 0x002e5c14: VU/COP2 0x7fb00000
  // 0x002e5c18: daddu $s6, $a0, $zero // 64-bit PS2
  // 0x002e5c1c: daddu $s7, $a2, $zero // 64-bit PS2
  // 0x002e5c20: addiu $s4, $s6, 272
  // 0x002e5c24: lw $s2, 0($a1)
  // 0x002e5c28: unknown op=0x0a raw=0x2a410011
  // 0x002e5c2c: bne $at, $zero, -> 0x002e5c38
}
