// Tenchu Wrath of Heaven PS2 - FUN_001234A0 size 64
int FUN_001234A0(){
  // 0x001234a0: andi $v0, $a0, 0x0007
  // 0x001234a4: bne $v0, $zero, -> 0x00123610
  // 0x001234a8: andi $a1, $a1, 0x00ff
  // 0x001234ac: unknown op=0x00 raw=0x00051a38
  // 0x001234b0: lui $a2, 0x0101
  // 0x001234b4: ori $a2, $a2, 0x0101
  // 0x001234b8: unknown op=0x00 raw=0x00063438
  // 0x001234bc: ori $a2, $a2, 0x0101
  // 0x001234c0: unknown op=0x00 raw=0x00063438
  // 0x001234c4: ori $a2, $a2, 0x0101
  // 0x001234c8: daddu $t2, $v1, $a1 // 64-bit PS2
  // 0x001234cc: andi $v1, $a0, 0x000f
  // 0x001234d0: unknown op=0x00 raw=0x000a1438
  // 0x001234d4: lui $t0, 0x8080
  // 0x001234d8: ori $t0, $t0, 0x8080
  // 0x001234dc: unknown op=0x00 raw=0x00084438
}
