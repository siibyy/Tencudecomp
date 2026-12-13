// Tenchu Wrath of Heaven PS2 - FUN_00240EC0 size 64
int FUN_00240EC0(){
  // 0x00240ec0: addiu $sp, $sp, -16
  // 0x00240ec4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00240ec8: lui $a0, 0x0047
  // 0x00240ecc: addiu $a0, $a0, 31552
  // 0x00240ed0: addiu $a1, $zero, 2
  // 0x00240ed4: jal 0x00175fc0
  // 0x00240ed8: nop
  // 0x00240edc: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00240ee0: addiu $sp, $sp, 16
  // 0x00240ee4: jr $ra
  // 0x00240ee8: nop
  // 0x00240eec: nop
  // 0x00240ef0: addiu $sp, $sp, -112
  // 0x00240ef4: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x00240ef8: VU/COP2 0x7fb50050
  // 0x00240efc: VU/COP2 0x7fb40040
}
