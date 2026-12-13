// Tenchu Wrath of Heaven PS2 - FUN_001E3380 size 64
int FUN_001E3380(){
  // 0x001e3380: addiu $sp, $sp, -64
  // 0x001e3384: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001e3388: VU/COP2 0x7fb20020
  // 0x001e338c: VU/COP2 0x7fb10010
  // 0x001e3390: VU/COP2 0x7fb00000
  // 0x001e3394: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001e3398: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001e339c: lui $a0, 0x001e
  // 0x001e33a0: addiu $a0, $a0, 13392
  // 0x001e33a4: addiu $a1, $zero, 23000
  // 0x001e33a8: addiu $a2, $zero, 1312
  // 0x001e33ac: lui $a3, 0x0047
  // 0x001e33b0: addiu $a3, $a3, -1720
  // 0x001e33b4: jal 0x002e37c0
  // 0x001e33b8: nop
  // 0x001e33bc: daddu $s0, $v0, $zero // 64-bit PS2
}
