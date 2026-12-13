// Tenchu Wrath of Heaven PS2 - FUN_001CBB60 size 64
int FUN_001CBB60(){
  // 0x001cbb60: addiu $sp, $sp, -80
  // 0x001cbb64: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001cbb68: VU/COP2 0x7fb30030
  // 0x001cbb6c: VU/COP2 0x7fb20020
  // 0x001cbb70: VU/COP2 0x7fb10010
  // 0x001cbb74: VU/COP2 0x7fb00000
  // 0x001cbb78: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001cbb7c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001cbb80: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x001cbb84: daddu $s0, $a3, $zero // 64-bit PS2
  // 0x001cbb88: lui $a0, 0x001d
  // 0x001cbb8c: addiu $a0, $a0, -17376
  // 0x001cbb90: addiu $a1, $zero, 23000
  // 0x001cbb94: addiu $a2, $zero, 320
  // 0x001cbb98: lui $a3, 0x0047
  // 0x001cbb9c: addiu $a3, $a3, -2096
}
