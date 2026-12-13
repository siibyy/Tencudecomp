// Tenchu Wrath of Heaven PS2 - FUN_002E5A10 size 64
int FUN_002E5A10(){
  // 0x002e5a10: addiu $sp, $sp, -128
  // 0x002e5a14: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x002e5a18: VU/COP2 0x7fb60060
  // 0x002e5a1c: VU/COP2 0x7fb50050
  // 0x002e5a20: VU/COP2 0x7fb40040
  // 0x002e5a24: VU/COP2 0x7fb30030
  // 0x002e5a28: VU/COP2 0x7fb20020
  // 0x002e5a2c: VU/COP2 0x7fb10010
  // 0x002e5a30: VU/COP2 0x7fb00000
  // 0x002e5a34: daddu $s6, $a0, $zero // 64-bit PS2
  // 0x002e5a38: daddu $s5, $a1, $zero // 64-bit PS2
  // 0x002e5a3c: daddu $s4, $a3, $zero // 64-bit PS2
  // 0x002e5a40: lw $v1, 4($a1)
  // 0x002e5a44: andi $s1, $v1, 0x007f
  // 0x002e5a48: addiu $s5, $s5, 8
  // 0x002e5a4c: unknown op=0x0a raw=0x2a210011
}
