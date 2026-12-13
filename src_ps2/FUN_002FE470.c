// Tenchu Wrath of Heaven PS2 - FUN_002FE470 size 64
int FUN_002FE470(){
  // 0x002fe470: addiu $sp, $sp, -112
  // 0x002fe474: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x002fe478: VU/COP2 0x7fb50050
  // 0x002fe47c: VU/COP2 0x7fb40040
  // 0x002fe480: VU/COP2 0x7fb30030
  // 0x002fe484: VU/COP2 0x7fb20020
  // 0x002fe488: VU/COP2 0x7fb10010
  // 0x002fe48c: VU/COP2 0x7fb00000
  // 0x002fe490: daddu $s5, $a0, $zero // 64-bit PS2
  // 0x002fe494: addiu $s0, $zero, 1
  // 0x002fe498: beq $zero, $zero, -> 0x002fe610
  // 0x002fe49c: nop
  // 0x002fe4a0: daddu $a0, $s5, $zero // 64-bit PS2
  // 0x002fe4a4: jal 0x002fe210
  // 0x002fe4a8: nop
  // 0x002fe4ac: addiu $v1, $zero, 1
}
