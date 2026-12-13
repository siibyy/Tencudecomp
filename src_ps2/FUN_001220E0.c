// Tenchu Wrath of Heaven PS2 - FUN_001220E0 size 64
int FUN_001220E0(){
  // 0x001220e0: lui $v0, 0xffff
  // 0x001220e4: unknown op=0x00 raw=0x00821024
  // 0x001220e8: bne $v0, $zero, -> 0x001220f8
  // 0x001220ec: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x001220f0: addiu $a1, $zero, 16
  // 0x001220f4: sll $a0, $a0, 16
  // 0x001220f8: lui $v0, 0xff00
  // 0x001220fc: unknown op=0x00 raw=0x00821024
  // 0x00122100: bne $v0, $zero, -> 0x00122110
  // 0x00122104: nop
  // 0x00122108: addiu $a1, $a1, 8
  // 0x0012210c: sll $a0, $a0, 8
  // 0x00122110: lui $v0, 0xf000
  // 0x00122114: unknown op=0x00 raw=0x00821024
  // 0x00122118: bne $v0, $zero, -> 0x00122128
  // 0x0012211c: nop
}
