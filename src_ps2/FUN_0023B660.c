// Tenchu Wrath of Heaven PS2 - FUN_0023B660 size 64
int FUN_0023B660(){
  // 0x0023b660: addiu $sp, $sp, -48
  // 0x0023b664: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0023b668: VU/COP2 0x7fb10010
  // 0x0023b66c: VU/COP2 0x7fb00000
  // 0x0023b670: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0023b674: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x0023b678: unknown op=0x31 raw=0xc4800048
  // 0x0023b67c: unknown op=0x39 raw=0xe4800054
  // 0x0023b680: sw $s0, 148($a1)
  // 0x0023b684: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0023b688: jal 0x00239400
  // 0x0023b68c: nop
  // 0x0023b690: sw $zero, 288($s1)
  // 0x0023b694: addiu $v0, $zero, 1
  // 0x0023b698: unknown op=0x28 raw=0xa22206f4
  // 0x0023b69c: sw $zero, 1804($s1)
}
