// Tenchu Wrath of Heaven PS2 - FUN_00123890 size 64
int FUN_00123890(){
  // 0x00123890: andi $v0, $a0, 0x0007
  // 0x00123894: bne $v0, $zero, -> 0x001239a4
  // 0x00123898: daddu $a3, $a0, $zero // 64-bit PS2
  // 0x0012389c: andi $v1, $a0, 0x000f
  // 0x001238a0: lui $v0, 0x0101
  // 0x001238a4: ori $v0, $v0, 0x0101
