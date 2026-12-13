// Tenchu Wrath of Heaven PS2 - FUN_001AF550 size 64
int FUN_001AF550(){
  // 0x001af550: addiu $sp, $sp, -80
  // 0x001af554: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001af558: VU/COP2 0x7fb20030
  // 0x001af55c: VU/COP2 0x7fb10020
  // 0x001af560: VU/COP2 0x7fb00010
  // 0x001af564: unknown op=0x39 raw=0xe7b50004
  // 0x001af568: unknown op=0x39 raw=0xe7b40000
  // 0x001af56c: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001af570: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001af574: unknown op=0x11 raw=0x46006546
  // 0x001af578: unknown op=0x11 raw=0x46006d06
  // 0x001af57c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x001af580: lui $a0, 0x001b
  // 0x001af584: addiu $a0, $a0, -2496
  // 0x001af588: addiu $a1, $zero, 23000
  // 0x001af58c: addiu $a2, $zero, 608
}
