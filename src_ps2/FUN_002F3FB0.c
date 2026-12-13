// Tenchu Wrath of Heaven PS2 - FUN_002F3FB0 size 64
int FUN_002F3FB0(){
  // 0x002f3fb0: addiu $sp, $sp, -16
  // 0x002f3fb4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002f3fb8: bltz $a0, -> 0x002f3fc8
  // 0x002f3fbc: nop
  // 0x002f3fc0: jal 0x002f2160
  // 0x002f3fc4: nop
  // 0x002f3fc8: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002f3fcc: addiu $sp, $sp, 16
  // 0x002f3fd0: jr $ra
  // 0x002f3fd4: nop
  // 0x002f3fd8: nop
  // 0x002f3fdc: nop
  // 0x002f3fe0: addiu $sp, $sp, -16
  // 0x002f3fe4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002f3fe8: bltz $a0, -> 0x002f3ff8
  // 0x002f3fec: nop
}
