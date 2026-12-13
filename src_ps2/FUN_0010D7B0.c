// Tenchu Wrath of Heaven PS2 - FUN_0010D7B0 size 64
int FUN_0010D7B0(){
  // 0x0010d7b0: lui $a3, 0xffff
  // 0x0010d7b4: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0010d7b8: ori $a3, $a3, 0xf000
  // 0x0010d7bc: nop
  // 0x0010d7c0: unknown op=0x00 raw=0x0000000f
  // 0x0010d7c4: sq $s0, 0($a2) // PS2 128-bit
  // 0x0010d7c8: unknown op=0x00 raw=0x0000000f
  // 0x0010d7cc: unknown op=0x10 raw=0x4002e000
  // 0x0010d7d0: unknown op=0x00 raw=0x00471024
  // 0x0010d7d4: addu $v0, $v0, $a2
  // 0x0010d7d8: unknown op=0x00 raw=0x00a2182b
  // 0x0010d7dc: unknown op=0x00 raw=0x0044102b
  // 0x0010d7e0: bne $v0, $zero, -> 0x0010d7fc
  // 0x0010d7e4: nop
  // 0x0010d7e8: bne $v1, $zero, -> 0x0010d7fc
  // 0x0010d7ec: nop
}
