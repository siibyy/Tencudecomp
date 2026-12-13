// Tenchu Wrath of Heaven PS2 - FUN_002B5A00 size 64
int FUN_002B5A00(){
  // 0x002b5a00: addiu $sp, $sp, -96
  // 0x002b5a04: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x002b5a08: VU/COP2 0x7fb40040
  // 0x002b5a0c: VU/COP2 0x7fb30030
  // 0x002b5a10: VU/COP2 0x7fb20020
  // 0x002b5a14: VU/COP2 0x7fb10010
  // 0x002b5a18: VU/COP2 0x7fb00000
  // 0x002b5a1c: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x002b5a20: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x002b5a24: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x002b5a28: daddu $s2, $a3, $zero // 64-bit PS2
  // 0x002b5a2c: lui $a0, 0x002b
  // 0x002b5a30: addiu $a0, $a0, 22064
  // 0x002b5a34: addiu $a1, $zero, 24999
  // 0x002b5a38: addiu $a2, $zero, 1120
  // 0x002b5a3c: lui $a3, 0x0047
}
