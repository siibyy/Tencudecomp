// Tenchu Wrath of Heaven PS2 - FUN_00224420 size 64
int FUN_00224420(){
  // 0x00224420: lui $t0, 0x0047
  // 0x00224424: addiu $t0, $t0, 712
  // 0x00224428: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x0022442c: addu $v1, $t0, $a3
  // 0x00224430: unknown op=0x20 raw=0x80660000
  // 0x00224434: addu $v1, $a1, $a3
  // 0x00224438: unknown op=0x28 raw=0xa0660000
  // 0x0022443c: addiu $a3, $a3, 1
  // 0x00224440: addu $v1, $t0, $a3
  // 0x00224444: unknown op=0x20 raw=0x80630000
  // 0x00224448: bne $v1, $zero, -> 0x0022442c
  // 0x0022444c: nop
  // 0x00224450: daddu $t0, $zero, $zero // 64-bit PS2
  // 0x00224454: addu $v1, $a0, $t0
  // 0x00224458: unknown op=0x20 raw=0x80660000
  // 0x0022445c: addu $v1, $a1, $a3
}
