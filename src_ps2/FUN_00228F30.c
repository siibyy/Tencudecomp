// Tenchu Wrath of Heaven PS2 - FUN_00228F30 size 64
int FUN_00228F30(){
  // 0x00228f30: addiu $sp, $sp, -80
  // 0x00228f34: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00228f38: VU/COP2 0x7fb00010
  // 0x00228f3c: unknown op=0x39 raw=0xe7b50004
  // 0x00228f40: unknown op=0x39 raw=0xe7b40000
  // 0x00228f44: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00228f48: unknown op=0x11 raw=0x46006546
  // 0x00228f4c: unknown op=0x11 raw=0x46006d06
  // 0x00228f50: addiu $v0, $sp, 48
  // 0x00228f54: lq $t0, 0($a1) // PS2 128-bit
  // 0x00228f58: VU/COP2 0x7c480000
  // 0x00228f5c: addiu $v0, $sp, 64
  // 0x00228f60: lq $t0, 0($a2) // PS2 128-bit
  // 0x00228f64: VU/COP2 0x7c480000
  // 0x00228f68: unknown op=0x31 raw=0xc4a10000
  // 0x00228f6c: unknown op=0x31 raw=0xc4c00000
}
