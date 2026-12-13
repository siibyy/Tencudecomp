// Tenchu Wrath of Heaven PS2 - FUN_002E7D30 size 64
int FUN_002E7D30(){
  // 0x002e7d30: addiu $sp, $sp, -64
  // 0x002e7d34: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002e7d38: VU/COP2 0x7fb20020
  // 0x002e7d3c: VU/COP2 0x7fb10010
  // 0x002e7d40: VU/COP2 0x7fb00000
  // 0x002e7d44: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002e7d48: addiu $a0, $zero, 57
  // 0x002e7d4c: jal 0x00151650
  // 0x002e7d50: nop
  // 0x002e7d54: addiu $s2, $v0, 4
  // 0x002e7d58: addiu $a0, $zero, 56
  // 0x002e7d5c: jal 0x00151650
  // 0x002e7d60: nop
  // 0x002e7d64: addiu $s0, $v0, 4
  // 0x002e7d68: addiu $a0, $zero, 8
  // 0x002e7d6c: jal 0x00151650
}
