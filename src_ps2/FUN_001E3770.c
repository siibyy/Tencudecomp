// Tenchu Wrath of Heaven PS2 - FUN_001E3770 size 64
int FUN_001E3770(){
  // 0x001e3770: addiu $sp, $sp, -240
  // 0x001e3774: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001e3778: VU/COP2 0x7fb10020
  // 0x001e377c: VU/COP2 0x7fb00010
  // 0x001e3780: swc1 $f20, 0($sp) // FPU float
  // 0x001e3784: daddu $a3, $a0, $zero // 64-bit PS2
  // 0x001e3788: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001e378c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x001e3790: lbu $v1, 12($a1)
  // 0x001e3794: beq $v1, $zero, -> 0x001e39c0
  // 0x001e3798: nop
  // 0x001e379c: lh $v1, 16($s1)
  // 0x001e37a0: beq $v1, $zero, -> 0x001e39c0
  // 0x001e37a4: nop
  // 0x001e37a8: lh $v1, 14($s1)
  // 0x001e37ac: beq $v1, $zero, -> 0x001e39c0
}
