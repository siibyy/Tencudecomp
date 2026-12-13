// Tenchu Wrath of Heaven PS2 - FUN_00151250 size 64
int FUN_00151250(){
  // 0x00151250: addiu $sp, $sp, -16
  // 0x00151254: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00151258: addu $a0, $a0, $a0
  // 0x0015125c: jal 0x001512b0
  // 0x00151260: nop
  // 0x00151264: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00151268: addiu $sp, $sp, 16
  // 0x0015126c: jr $ra
  // 0x00151270: nop
  // 0x00151274: nop
  // 0x00151278: nop
  // 0x0015127c: nop
  // 0x00151280: addiu $sp, $sp, -16
  // 0x00151284: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00151288: addiu $a0, $a0, 90
  // 0x0015128c: jal 0x00151250
}
