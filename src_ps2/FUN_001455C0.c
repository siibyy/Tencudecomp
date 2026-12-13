// Tenchu Wrath of Heaven PS2 - FUN_001455C0 size 64
int FUN_001455C0(){
  // 0x001455c0: addiu $sp, $sp, -96
  // 0x001455c4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001455c8: VU/COP2 0x7fb10020
  // 0x001455cc: VU/COP2 0x7fb00010
  // 0x001455d0: unknown op=0x39 raw=0xe7b40000
  // 0x001455d4: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001455d8: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001455dc: unknown op=0x11 raw=0x46006506
  // 0x001455e0: addiu $a0, $sp, 64
  // 0x001455e4: addiu $a1, $s1, 160
  // 0x001455e8: addiu $a2, $zero, 4
  // 0x001455ec: jal 0x00269820
  // 0x001455f0: nop
  // 0x001455f4: unknown op=0x11 raw=0x4600a306
  // 0x001455f8: jal 0x001511c0
  // 0x001455fc: nop
}
