// Tenchu Wrath of Heaven PS2 - FUN_002FB460 size 64
int FUN_002FB460(){
  // 0x002fb460: addiu $sp, $sp, -16
  // 0x002fb464: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002fb468: jal 0x002fb3d0
  // 0x002fb46c: nop
  // 0x002fb470: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002fb474: addiu $sp, $sp, 16
  // 0x002fb478: jr $ra
  // 0x002fb47c: nop
  // 0x002fb480: addiu $sp, $sp, -32
  // 0x002fb484: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002fb488: VU/COP2 0x7fb00000
  // 0x002fb48c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002fb490: jal 0x002fb340
  // 0x002fb494: nop
  // 0x002fb498: sw $zero, 0($s0)
  // 0x002fb49c: sw $zero, 44($s0)
}
