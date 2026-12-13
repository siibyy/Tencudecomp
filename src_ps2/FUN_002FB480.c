// Tenchu Wrath of Heaven PS2 - FUN_002FB480 size 64
int FUN_002FB480(){
  // 0x002fb480: addiu $sp, $sp, -32
  // 0x002fb484: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002fb488: VU/COP2 0x7fb00000
  // 0x002fb48c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002fb490: jal 0x002fb340
  // 0x002fb494: nop
  // 0x002fb498: sw $zero, 0($s0)
  // 0x002fb49c: sw $zero, 44($s0)
  // 0x002fb4a0: sw $zero, 52($s0)
  // 0x002fb4a4: sw $zero, 56($s0)
  // 0x002fb4a8: sw $zero, 64($s0)
  // 0x002fb4ac: sw $zero, 84($s0)
  // 0x002fb4b0: sw $zero, 76($s0)
  // 0x002fb4b4: sw $zero, 80($s0)
  // 0x002fb4b8: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x002fb4bc: lq $s0, 0($sp) // PS2 128-bit
}
