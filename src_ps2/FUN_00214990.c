// Tenchu Wrath of Heaven PS2 - FUN_00214990 size 64
int FUN_00214990(){
  // 0x00214990: addiu $sp, $sp, -48
  // 0x00214994: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00214998: VU/COP2 0x7fb10010
  // 0x0021499c: VU/COP2 0x7fb00000
  // 0x002149a0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002149a4: addiu $s0, $s1, 1744
  // 0x002149a8: unknown op=0x31 raw=0xc48c0124
  // 0x002149ac: unknown op=0x31 raw=0xc48d036c
  // 0x002149b0: jal 0x0023c370
  // 0x002149b4: nop
  // 0x002149b8: lui $v1, 0x3f7a
  // 0x002149bc: ori $v1, $v1, 0xe148
  // 0x002149c0: unknown op=0x11 raw=0x44830800
  // 0x002149c4: unknown op=0x31 raw=0xc620036c
  // 0x002149c8: unknown op=0x11 raw=0x46010002
  // 0x002149cc: unknown op=0x39 raw=0xe620036c
}
