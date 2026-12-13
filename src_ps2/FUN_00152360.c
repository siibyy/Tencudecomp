// Tenchu Wrath of Heaven PS2 - FUN_00152360 size 64
int FUN_00152360(){
  // 0x00152360: addiu $sp, $sp, -64
  // 0x00152364: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00152368: VU/COP2 0x7fb10020
  // 0x0015236c: VU/COP2 0x7fb00010
  // 0x00152370: unknown op=0x39 raw=0xe7b50004
  // 0x00152374: unknown op=0x39 raw=0xe7b40000
  // 0x00152378: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0015237c: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00152380: unknown op=0x11 raw=0x46006546
  // 0x00152384: jal 0x0011e1e0
  // 0x00152388: nop
  // 0x0015238c: unknown op=0x11 raw=0x46000506
  // 0x00152390: unknown op=0x11 raw=0x4600ab06
  // 0x00152394: jal 0x0011e558
  // 0x00152398: nop
  // 0x0015239c: lui $at, 0x0039
}
