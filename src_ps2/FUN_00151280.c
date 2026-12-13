// Tenchu Wrath of Heaven PS2 - FUN_00151280 size 64
int FUN_00151280(){
  // 0x00151280: addiu $sp, $sp, -16
  // 0x00151284: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00151288: addiu $a0, $a0, 90
  // 0x0015128c: jal 0x00151250
  // 0x00151290: nop
  // 0x00151294: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00151298: addiu $sp, $sp, 16
  // 0x0015129c: jr $ra
  // 0x001512a0: nop
  // 0x001512a4: nop
  // 0x001512a8: nop
  // 0x001512ac: nop
  // 0x001512b0: bgez $a0, -> 0x001512c4
  // 0x001512b4: nop
  // 0x001512b8: addiu $v0, $zero, 720
  // 0x001512bc: beq $zero, $zero, -> 0x001512c8
}
