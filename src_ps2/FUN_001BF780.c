// Tenchu Wrath of Heaven PS2 - FUN_001BF780 size 64
int FUN_001BF780(){
  // 0x001bf780: addiu $sp, $sp, -96
  // 0x001bf784: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001bf788: VU/COP2 0x7fb20030
  // 0x001bf78c: VU/COP2 0x7fb10020
  // 0x001bf790: VU/COP2 0x7fb00010
  // 0x001bf794: unknown op=0x39 raw=0xe7b50004
  // 0x001bf798: unknown op=0x39 raw=0xe7b40000
  // 0x001bf79c: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001bf7a0: unknown op=0x11 raw=0x46006546
  // 0x001bf7a4: lui $v0, 0x430c
  // 0x001bf7a8: unknown op=0x11 raw=0x4482a000
  // 0x001bf7ac: lw $v0, -29048($gp)
  // 0x001bf7b0: beq $v0, $zero, -> 0x001bf7c0
  // 0x001bf7b4: nop
  // 0x001bf7b8: beq $zero, $zero, -> 0x001bfba4
  // 0x001bf7bc: nop
}
