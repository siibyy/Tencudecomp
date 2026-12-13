// Tenchu Wrath of Heaven PS2 - FUN_001239C8 size 64
int FUN_001239C8(){
  // 0x001239c8: daddu $t0, $a0, $zero // 64-bit PS2
  // 0x001239cc: or $a3, $a1, $a0
  // 0x001239d0: addiu $t2, $zero, 16
  // 0x001239d4: andi $v0, $a3, 0x0007
  // 0x001239d8: addiu $t1, $zero, 8
  // 0x001239dc: bne $v0, $zero, -> 0x00123b30
  // 0x001239e0: andi $v0, $a3, 0x000f
  // 0x001239e4: unknown op=0x00 raw=0x0142480a
  // 0x001239e8: bne $v0, $zero, -> 0x00123a9c
  // 0x001239ec: unknown op=0x00 raw=0x00c9102b
  // 0x001239f0: bne $v0, $zero, -> 0x00123b30
  // 0x001239f4: nop
  // 0x001239f8: lui $a3, 0x0101
  // 0x001239fc: ori $a3, $a3, 0x0101
  // 0x00123a00: unknown op=0x00 raw=0x00073c38
  // 0x00123a04: ori $a3, $a3, 0x0101
}
