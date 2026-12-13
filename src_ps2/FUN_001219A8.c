// Tenchu Wrath of Heaven PS2 - FUN_001219A8 size 64
int FUN_001219A8(){
  // 0x001219a8: sltiu $v0, $a2, 16
  // 0x001219ac: bne $v0, $zero, -> 0x00121a48
  // 0x001219b0: andi $a1, $a1, 0x00ff
  // 0x001219b4: andi $v0, $a0, 0x000f
  // 0x001219b8: bne $v0, $zero, -> 0x00121a48
  // 0x001219bc: daddu $a3, $a0, $zero // 64-bit PS2
