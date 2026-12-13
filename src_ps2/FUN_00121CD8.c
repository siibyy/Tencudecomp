// Tenchu Wrath of Heaven PS2 - FUN_00121CD8 size 64
int FUN_00121CD8(){
  // 0x00121cd8: unknown op=0x0b raw=0x2cc20008
  // 0x00121cdc: bne $v0, $zero, -> 0x00121d58
  // 0x00121ce0: daddu $v1, $a0, $zero // 64-bit PS2
  // 0x00121ce4: andi $v0, $a0, 0x000f
  // 0x00121ce8: bne $v0, $zero, -> 0x00121d58
  // 0x00121cec: daddu $a3, $a0, $zero // 64-bit PS2
  // 0x00121cf0: andi $t1, $a1, 0x00ff
  // 0x00121cf4: unknown op=0x0b raw=0x2cca0020
  // 0x00121cf8: daddu $t0, $t1, $zero // 64-bit PS2
  // 0x00121cfc: unknown op=0x00 raw=0x00081a38
  // 0x00121d00: or $t0, $v1, $t1
  // 0x00121d04: MMI PS2 0x70081ee9
  // 0x00121d08: bne $t2, $zero, -> 0x00121d44
  // 0x00121d0c: unknown op=0x0b raw=0x2cc20008
  // 0x00121d10: MMI PS2 0x70634389
  // 0x00121d14: VU/COP2 0x7ce80000
}
