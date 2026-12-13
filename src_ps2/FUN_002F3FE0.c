// Tenchu Wrath of Heaven PS2 - FUN_002F3FE0 size 64
int FUN_002F3FE0(){
  // 0x002f3fe0: addiu $sp, $sp, -16
  // 0x002f3fe4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002f3fe8: bltz $a0, -> 0x002f3ff8
  // 0x002f3fec: nop
  // 0x002f3ff0: jal 0x002f2160
  // 0x002f3ff4: nop
  // 0x002f3ff8: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002f3ffc: addiu $sp, $sp, 16
  // 0x002f4000: jr $ra
  // 0x002f4004: nop
  // 0x002f4008: nop
  // 0x002f400c: nop
  // 0x002f4010: addiu $sp, $sp, -16
  // 0x002f4014: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002f4018: bne $a0, $zero, -> 0x002f4034
  // 0x002f401c: nop
}
