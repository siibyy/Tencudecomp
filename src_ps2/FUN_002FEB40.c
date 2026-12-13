// Tenchu Wrath of Heaven PS2 - FUN_002FEB40 size 64
int FUN_002FEB40(){
  // 0x002feb40: lw $v1, 12($a0)
  // 0x002feb44: blez $v1, -> 0x002feb58 // if <=0
  // 0x002feb48: nop
  // 0x002feb4c: lw $v1, 12($a0)
  // 0x002feb50: addiu $v1, $v1, -1
  // 0x002feb54: sw $v1, 12($a0)
  // 0x002feb58: jr $ra
  // 0x002feb5c: nop
  // 0x002feb60: addiu $sp, $sp, -80
  // 0x002feb64: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002feb68: VU/COP2 0x7fb30030
  // 0x002feb6c: VU/COP2 0x7fb20020
  // 0x002feb70: VU/COP2 0x7fb10010
  // 0x002feb74: VU/COP2 0x7fb00000
  // 0x002feb78: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x002feb7c: lui $v0, 0x459c
}
