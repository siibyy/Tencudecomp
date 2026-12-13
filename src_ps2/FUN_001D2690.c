// Tenchu Wrath of Heaven PS2 - FUN_001D2690 size 64
int FUN_001D2690(){
  // 0x001d2690: addiu $sp, $sp, -32
  // 0x001d2694: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001d2698: lui $v0, 0x4555
  // 0x001d269c: ori $v0, $v0, 0xa000
  // 0x001d26a0: sw $v0, 16($sp)
  // 0x001d26a4: lui $v0, 0xc598
  // 0x001d26a8: ori $v0, $v0, 0xe800
  // 0x001d26ac: sw $v0, 20($sp)
  // 0x001d26b0: lui $v0, 0xc4f5
  // 0x001d26b4: ori $v0, $v0, 0x6000
  // 0x001d26b8: sw $v0, 24($sp)
  // 0x001d26bc: lui $v0, 0x3f80
  // 0x001d26c0: sw $v0, 28($sp)
  // 0x001d26c4: addiu $a0, $sp, 16
  // 0x001d26c8: jal 0x001d26f0
  // 0x001d26cc: nop
}
