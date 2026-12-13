// Tenchu Wrath of Heaven PS2 - FUN_002F3700 size 64
int FUN_002F3700(){
  // 0x002f3700: addiu $sp, $sp, -16
  // 0x002f3704: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002f3708: lui $a0, 0x002f
  // 0x002f370c: addiu $a0, $a0, 14160
  // 0x002f3710: addiu $a1, $zero, 31000
  // 0x002f3714: addiu $a2, $zero, 1088
  // 0x002f3718: lui $a3, 0x0047
  // 0x002f371c: addiu $a3, $a3, 26080
  // 0x002f3720: jal 0x002e37c0
  // 0x002f3724: nop
  // 0x002f3728: lui $at, 0x0187
  // 0x002f372c: unknown op=0x28 raw=0xa0202a39
  // 0x002f3730: sw $zero, 36($v0)
  // 0x002f3734: unknown op=0x28 raw=0xa0400028
  // 0x002f3738: unknown op=0x29 raw=0xa44003f4
  // 0x002f373c: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
}
