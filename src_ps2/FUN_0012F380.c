// Tenchu Wrath of Heaven PS2 - FUN_0012F380 size 64
int FUN_0012F380(){
  // 0x0012f380: addiu $sp, $sp, -368
  // 0x0012f384: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0012f388: VU/COP2 0x7fb10020
  // 0x0012f38c: VU/COP2 0x7fb00010
  // 0x0012f390: unknown op=0x39 raw=0xe7b40000
  // 0x0012f394: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0012f398: unknown op=0x11 raw=0x46006506
  // 0x0012f39c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0012f3a0: addiu $a0, $zero, 1
  // 0x0012f3a4: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0012f3a8: jal 0x00240520
  // 0x0012f3ac: nop
  // 0x0012f3b0: unknown op=0x0a raw=0x2a23003c
  // 0x0012f3b4: bne $v1, $zero, -> 0x0012f5d4
  // 0x0012f3b8: nop
  // 0x0012f3bc: lw $a0, -28464($gp)
}
