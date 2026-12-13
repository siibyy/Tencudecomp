// Tenchu Wrath of Heaven PS2 - FUN_00175410 size 64
int FUN_00175410(){
  // 0x00175410: addiu $sp, $sp, -16
  // 0x00175414: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00175418: sll $a0, $a0, 4
  // 0x0017541c: sll $a1, $a1, 4
  // 0x00175420: jal 0x00175030
  // 0x00175424: nop
  // 0x00175428: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0017542c: addiu $sp, $sp, 16
  // 0x00175430: jr $ra
  // 0x00175434: nop
  // 0x00175438: nop
  // 0x0017543c: nop
  // 0x00175440: addiu $sp, $sp, -64
  // 0x00175444: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00175448: VU/COP2 0x7fb20020
  // 0x0017544c: VU/COP2 0x7fb10010
}
