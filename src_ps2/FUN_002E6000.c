// Tenchu Wrath of Heaven PS2 - FUN_002E6000 size 64
int FUN_002E6000(){
  // 0x002e6000: addiu $sp, $sp, -16
  // 0x002e6004: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002e6008: addiu $a1, $zero, 10
  // 0x002e600c: jal 0x00175e20
  // 0x002e6010: nop
  // 0x002e6014: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002e6018: addiu $sp, $sp, 16
  // 0x002e601c: jr $ra
  // 0x002e6020: nop
  // 0x002e6024: nop
  // 0x002e6028: nop
  // 0x002e602c: nop
  // 0x002e6030: addiu $sp, $sp, -16
  // 0x002e6034: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002e6038: lui $v0, 0x1000
  // 0x002e603c: sw $v0, 4($a0)
}
