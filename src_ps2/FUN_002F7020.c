// Tenchu Wrath of Heaven PS2 - FUN_002F7020 size 64
int FUN_002F7020(){
  // 0x002f7020: addiu $sp, $sp, -16
  // 0x002f7024: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002f7028: jal 0x002f7730
  // 0x002f702c: nop
  // 0x002f7030: lw $a0, -27644($gp)
  // 0x002f7034: jal 0x002e5390
  // 0x002f7038: nop
  // 0x002f703c: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002f7040: addiu $sp, $sp, 16
  // 0x002f7044: jr $ra
  // 0x002f7048: nop
  // 0x002f704c: nop
  // 0x002f7050: addiu $sp, $sp, -192
  // 0x002f7054: sd $ra, 128($sp) // PS2 64-bit Store Doubleword
  // 0x002f7058: VU/COP2 0x7fb70070
  // 0x002f705c: VU/COP2 0x7fb60060
}
