// Tenchu Wrath of Heaven PS2 - FUN_001E6790 size 64
int FUN_001E6790(){
  // 0x001e6790: addiu $sp, $sp, -16
  // 0x001e6794: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001e6798: addiu $a1, $a0, 80
  // 0x001e679c: jal 0x001e6cc0
  // 0x001e67a0: nop
  // 0x001e67a4: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x001e67a8: addiu $sp, $sp, 16
  // 0x001e67ac: jr $ra
  // 0x001e67b0: nop
  // 0x001e67b4: nop
  // 0x001e67b8: nop
  // 0x001e67bc: nop
  // 0x001e67c0: addiu $sp, $sp, -96
  // 0x001e67c4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001e67c8: VU/COP2 0x7fb30030
  // 0x001e67cc: VU/COP2 0x7fb20020
}
