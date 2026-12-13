// Tenchu Wrath of Heaven PS2 - FUN_001E81A0 size 64
int FUN_001E81A0(){
  // 0x001e81a0: addiu $sp, $sp, -16
  // 0x001e81a4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001e81a8: addiu $a1, $a0, 80
  // 0x001e81ac: jal 0x001e87b0
  // 0x001e81b0: nop
  // 0x001e81b4: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x001e81b8: addiu $sp, $sp, 16
  // 0x001e81bc: jr $ra
  // 0x001e81c0: nop
  // 0x001e81c4: nop
  // 0x001e81c8: nop
  // 0x001e81cc: nop
  // 0x001e81d0: addiu $sp, $sp, -96
  // 0x001e81d4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001e81d8: VU/COP2 0x7fb30030
  // 0x001e81dc: VU/COP2 0x7fb20020
}
