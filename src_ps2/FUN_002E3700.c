// Tenchu Wrath of Heaven PS2 - FUN_002E3700 size 64
int FUN_002E3700(){
  // 0x002e3700: addiu $sp, $sp, -80
  // 0x002e3704: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002e3708: VU/COP2 0x7fb30030
  // 0x002e370c: VU/COP2 0x7fb20020
  // 0x002e3710: VU/COP2 0x7fb10010
  // 0x002e3714: VU/COP2 0x7fb00000
  // 0x002e3718: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x002e371c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002e3720: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x002e3724: daddu $s0, $a3, $zero // 64-bit PS2
  // 0x002e3728: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x002e372c: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002e3730: jal 0x002e50a0
  // 0x002e3734: nop
  // 0x002e3738: sw $s3, 0($v0)
  // 0x002e373c: sw $zero, 4($v0)
}
