// Tenchu Wrath of Heaven PS2 - FUN_00121A88 size 64
int FUN_00121A88(){
  // 0x00121a88: unknown op=0x0b raw=0x2cc20010
  // 0x00121a8c: bne $v0, $zero, -> 0x00121ad4
  // 0x00121a90: or $v0, $a0, $a1
  // 0x00121a94: andi $v0, $v0, 0x000f
  // 0x00121a98: bne $v0, $zero, -> 0x00121ad4
  // 0x00121a9c: nop
  // 0x00121aa0: lq $v1, 0($a0) // PS2 128-bit
  // 0x00121aa4: unknown op=0x0b raw=0x2cc70020
  // 0x00121aa8: lq $v0, 0($a1) // PS2 128-bit
  // 0x00121aac: addiu $a0, $a0, 16
  // 0x00121ab0: MMI PS2 0x704344c9
  // 0x00121ab4: addiu $v0, $a1, 16
  // 0x00121ab8: MMI PS2 0x710753a9
  // 0x00121abc: or $t1, $t2, $t0
  // 0x00121ac0: unknown op=0x00 raw=0x0049280a
  // 0x00121ac4: unknown op=0x15 raw=0x55200003
}
