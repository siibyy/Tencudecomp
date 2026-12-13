// Tenchu Wrath of Heaven PS2 - FUN_0025ED60 size 64
int FUN_0025ED60(){
  // 0x0025ed60: addiu $sp, $sp, -16
  // 0x0025ed64: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0025ed68: daddu $t0, $zero, $zero // 64-bit PS2
  // 0x0025ed6c: jal 0x0025ed90
  // 0x0025ed70: nop
  // 0x0025ed74: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0025ed78: addiu $sp, $sp, 16
  // 0x0025ed7c: jr $ra
  // 0x0025ed80: nop
  // 0x0025ed84: nop
  // 0x0025ed88: nop
  // 0x0025ed8c: nop
  // 0x0025ed90: addiu $sp, $sp, -96
  // 0x0025ed94: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0025ed98: VU/COP2 0x7fb40040
  // 0x0025ed9c: VU/COP2 0x7fb30030
}
