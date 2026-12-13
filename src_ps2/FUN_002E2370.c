// Tenchu Wrath of Heaven PS2 - FUN_002E2370 size 64
int FUN_002E2370(){
  // 0x002e2370: addiu $sp, $sp, -32
  // 0x002e2374: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002e2378: VU/COP2 0x7fb00000
  // 0x002e237c: lui $a0, 0x002e
  // 0x002e2380: addiu $a0, $a0, 7968
  // 0x002e2384: addiu $a1, $zero, 32000
  // 0x002e2388: addiu $a2, $zero, 112
  // 0x002e238c: lui $a3, 0x0047
  // 0x002e2390: addiu $a3, $a3, 25264
  // 0x002e2394: jal 0x002e37c0
  // 0x002e2398: nop
  // 0x002e239c: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x002e23a0: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x002e23a4: jal 0x002e16d0
  // 0x002e23a8: nop
  // 0x002e23ac: unknown op=0x28 raw=0xa2000066
}
