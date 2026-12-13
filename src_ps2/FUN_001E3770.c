// Tenchu Wrath of Heaven PS2 - FUN_001E3770 size 64
int FUN_001E3770(){
  // 0x001e3770: addiu $sp, $sp, -240
  // 0x001e3774: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001e3778: VU/COP2 0x7fb10020
  // 0x001e377c: VU/COP2 0x7fb00010
  // 0x001e3780: unknown op=0x39 raw=0xe7b40000
  // 0x001e3784: daddu $a3, $a0, $zero // 64-bit PS2
  // 0x001e3788: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001e378c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x001e3790: unknown op=0x24 raw=0x90a3000c
  // 0x001e3794: beq $v1, $zero, -> 0x001e39c0
  // 0x001e3798: nop
  // 0x001e379c: unknown op=0x21 raw=0x86230010
  // 0x001e37a0: beq $v1, $zero, -> 0x001e39c0
  // 0x001e37a4: nop
  // 0x001e37a8: unknown op=0x21 raw=0x8623000e
  // 0x001e37ac: beq $v1, $zero, -> 0x001e39c0
}
