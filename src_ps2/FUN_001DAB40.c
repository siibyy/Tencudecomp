// Tenchu Wrath of Heaven PS2 - FUN_001DAB40 size 64
int FUN_001DAB40(){
  // 0x001dab40: addiu $sp, $sp, -16
  // 0x001dab44: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001dab48: addiu $a1, $a0, 80
  // 0x001dab4c: jal 0x001db0d0
  // 0x001dab50: nop
  // 0x001dab54: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x001dab58: addiu $sp, $sp, 16
  // 0x001dab5c: jr $ra
  // 0x001dab60: nop
  // 0x001dab64: nop
  // 0x001dab68: nop
  // 0x001dab6c: nop
  // 0x001dab70: addiu $sp, $sp, -80
  // 0x001dab74: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001dab78: VU/COP2 0x7fb20020
  // 0x001dab7c: VU/COP2 0x7fb10010
}
