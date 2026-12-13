// Tenchu Wrath of Heaven PS2 - FUN_00336C40 size 64
int FUN_00336C40(){
  // 0x00336c40: addiu $sp, $sp, -64
  // 0x00336c44: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00336c48: VU/COP2 0x7fb20020
  // 0x00336c4c: VU/COP2 0x7fb10010
  // 0x00336c50: VU/COP2 0x7fb00000
  // 0x00336c54: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00336c58: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00336c5c: lui $a0, 0x0033
  // 0x00336c60: addiu $a0, $a0, 27920
  // 0x00336c64: addiu $a1, $zero, 23000
  // 0x00336c68: addiu $a2, $zero, 56
  // 0x00336c6c: lui $a3, 0x0047
  // 0x00336c70: addiu $a3, $a3, 28608
  // 0x00336c74: jal 0x002e37c0
  // 0x00336c78: nop
  // 0x00336c7c: daddu $s0, $v0, $zero // 64-bit PS2
}
