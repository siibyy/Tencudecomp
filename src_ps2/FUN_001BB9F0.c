// Tenchu Wrath of Heaven PS2 - FUN_001BB9F0 size 64
int FUN_001BB9F0(){
  // 0x001bb9f0: addiu $sp, $sp, -96
  // 0x001bb9f4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001bb9f8: VU/COP2 0x7fb20030
  // 0x001bb9fc: VU/COP2 0x7fb10020
  // 0x001bba00: VU/COP2 0x7fb00010
  // 0x001bba04: unknown op=0x39 raw=0xe7b50004
  // 0x001bba08: unknown op=0x39 raw=0xe7b40000
  // 0x001bba0c: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001bba10: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001bba14: unknown op=0x11 raw=0x46006546
  // 0x001bba18: unknown op=0x11 raw=0x46006d06
  // 0x001bba1c: unknown op=0x11 raw=0x44801000
  // 0x001bba20: nop
  // 0x001bba24: unknown op=0x11 raw=0x460010c6
  // 0x001bba28: addiu $v0, $sp, 80
  // 0x001bba2c: lq $t0, 0($a0) // PS2 128-bit
}
