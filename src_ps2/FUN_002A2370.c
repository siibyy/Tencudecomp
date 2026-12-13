// Tenchu Wrath of Heaven PS2 - FUN_002A2370 size 64
int FUN_002A2370(){
  // 0x002a2370: addiu $sp, $sp, -128
  // 0x002a2374: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002a2378: VU/COP2 0x7fb00010
  // 0x002a237c: unknown op=0x39 raw=0xe7b40000
  // 0x002a2380: daddu $s0, $a3, $zero // 64-bit PS2
  // 0x002a2384: addiu $v0, $sp, 48
  // 0x002a2388: lq $t0, 0($a0) // PS2 128-bit
  // 0x002a238c: VU/COP2 0x7c480000
  // 0x002a2390: addiu $v1, $sp, 64
  // 0x002a2394: lq $t0, 0($a1) // PS2 128-bit
  // 0x002a2398: VU/COP2 0x7c680000
  // 0x002a239c: addiu $a3, $sp, 80
  // 0x002a23a0: lq $t0, 0($a2) // PS2 128-bit
  // 0x002a23a4: VU/COP2 0x7ce80000
  // 0x002a23a8: sw $zero, 52($sp)
  // 0x002a23ac: sw $zero, 68($sp)
}
