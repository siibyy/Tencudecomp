// Tenchu Wrath of Heaven PS2 - FUN_001A3700 size 64
int FUN_001A3700(){
  // 0x001a3700: addiu $sp, $sp, -48
  // 0x001a3704: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001a3708: VU/COP2 0x7fb10010
  // 0x001a370c: VU/COP2 0x7fb00000
  // 0x001a3710: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001a3714: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001a3718: lui $a0, 0x001a
  // 0x001a371c: addiu $a0, $a0, 14400
  // 0x001a3720: addiu $a1, $zero, 23000
  // 0x001a3724: addiu $a2, $zero, 320
  // 0x001a3728: lui $a3, 0x0047
  // 0x001a372c: addiu $a3, $a3, -2832
  // 0x001a3730: jal 0x002e37c0
  // 0x001a3734: nop
  // 0x001a3738: beq $v0, $zero, -> 0x001a3824
  // 0x001a373c: nop
}
