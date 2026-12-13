// Tenchu Wrath of Heaven PS2 - FUN_001758A0 size 64
int FUN_001758A0(){
  // 0x001758a0: addiu $sp, $sp, -16
  // 0x001758a4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001758a8: sll $a0, $a0, 4
  // 0x001758ac: sll $a1, $a1, 4
  // 0x001758b0: jal 0x00175650
  // 0x001758b4: nop
  // 0x001758b8: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x001758bc: addiu $sp, $sp, 16
  // 0x001758c0: jr $ra
  // 0x001758c4: nop
  // 0x001758c8: nop
  // 0x001758cc: nop
  // 0x001758d0: addiu $sp, $sp, -64
  // 0x001758d4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001758d8: VU/COP2 0x7fb20020
  // 0x001758dc: VU/COP2 0x7fb10010
}
