// Tenchu Wrath of Heaven PS2 - FUN_00152250 size 64
int FUN_00152250(){
  // 0x00152250: addiu $sp, $sp, -64
  // 0x00152254: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00152258: VU/COP2 0x7fb10020
  // 0x0015225c: VU/COP2 0x7fb00010
  // 0x00152260: unknown op=0x39 raw=0xe7b50004
  // 0x00152264: unknown op=0x39 raw=0xe7b40000
  // 0x00152268: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0015226c: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00152270: unknown op=0x11 raw=0x46006546
  // 0x00152274: jal 0x0011e1e0
  // 0x00152278: nop
  // 0x0015227c: unknown op=0x11 raw=0x46000506
  // 0x00152280: unknown op=0x11 raw=0x4600ab06
  // 0x00152284: jal 0x0011e558
  // 0x00152288: nop
  // 0x0015228c: lui $at, 0x0039
}
