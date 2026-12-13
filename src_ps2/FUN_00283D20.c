// Tenchu Wrath of Heaven PS2 - FUN_00283D20 size 64
int FUN_00283D20(){
  // 0x00283d20: addiu $sp, $sp, -448
  // 0x00283d24: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00283d28: VU/COP2 0x7fb20030
  // 0x00283d2c: VU/COP2 0x7fb10020
  // 0x00283d30: VU/COP2 0x7fb00010
  // 0x00283d34: unknown op=0x39 raw=0xe7b50004
  // 0x00283d38: unknown op=0x39 raw=0xe7b40000
  // 0x00283d3c: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00283d40: addiu $s0, $s2, 1744
  // 0x00283d44: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x00283d48: unknown op=0x31 raw=0xc4800270
  // 0x00283d4c: unknown op=0x39 raw=0xe7a00140
  // 0x00283d50: unknown op=0x31 raw=0xc4800278
  // 0x00283d54: unknown op=0x39 raw=0xe7a00148
  // 0x00283d58: unknown op=0x11 raw=0x44800800
  // 0x00283d5c: sw $zero, 332($sp)
}
