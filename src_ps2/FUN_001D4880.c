// Tenchu Wrath of Heaven PS2 - FUN_001D4880 size 64
int FUN_001D4880(){
  // 0x001d4880: addiu $sp, $sp, -64
  // 0x001d4884: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001d4888: VU/COP2 0x7fb20020
  // 0x001d488c: VU/COP2 0x7fb10010
  // 0x001d4890: VU/COP2 0x7fb00000
  // 0x001d4894: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001d4898: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001d489c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x001d48a0: lui $a0, 0x001d
  // 0x001d48a4: addiu $a0, $a0, 18976
  // 0x001d48a8: addiu $a1, $zero, 23000
  // 0x001d48ac: addiu $a2, $zero, 1792
  // 0x001d48b0: lui $a3, 0x0047
  // 0x001d48b4: addiu $a3, $a3, -1992
  // 0x001d48b8: jal 0x002e37c0
  // 0x001d48bc: nop
}
