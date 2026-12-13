// Tenchu Wrath of Heaven PS2 - FUN_001E0330 size 64
int FUN_001E0330(){
  // 0x001e0330: addiu $sp, $sp, -16
  // 0x001e0334: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001e0338: jal 0x001e0030
  // 0x001e033c: nop
  // 0x001e0340: lui $v1, 0x0020
  // 0x001e0344: ori $v1, $v1, 0x1040
  // 0x001e0348: sw $v1, 208($v0)
  // 0x001e034c: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x001e0350: addiu $sp, $sp, 16
  // 0x001e0354: jr $ra
  // 0x001e0358: nop
  // 0x001e035c: nop
  // 0x001e0360: addiu $sp, $sp, -48
  // 0x001e0364: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001e0368: VU/COP2 0x7fb10010
  // 0x001e036c: VU/COP2 0x7fb00000
}
