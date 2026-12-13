// Tenchu Wrath of Heaven PS2 - FUN_00123778 size 64
int FUN_00123778(){
  // 0x00123778: daddu $a3, $a0, $zero // 64-bit PS2
  // 0x0012377c: or $t0, $a1, $a3
  // 0x00123780: andi $v0, $t0, 0x0007
  // 0x00123784: bne $v0, $zero, -> 0x00123868
  // 0x00123788: daddu $v1, $a3, $zero // 64-bit PS2
  // 0x0012378c: andi $v0, $t0, 0x000f
  // 0x00123790: lui $t1, 0x0101
  // 0x00123794: ori $t1, $t1, 0x0101
