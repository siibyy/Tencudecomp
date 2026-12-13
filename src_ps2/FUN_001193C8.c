// Tenchu Wrath of Heaven PS2 - FUN_001193C8 size 64
int FUN_001193C8(){
  // 0x001193c8: addiu $sp, $sp, -176
  // 0x001193cc: sd $s5, 128($sp) // PS2 64-bit Store Doubleword
  // 0x001193d0: lui $s5, 0x0038
  // 0x001193d4: sd $ra, 160($sp) // PS2 64-bit Store Doubleword
  // 0x001193d8: lw $v0, -10356($s5)
  // 0x001193dc: sd $s6, 144($sp) // PS2 64-bit Store Doubleword
  // 0x001193e0: sd $s4, 112($sp) // PS2 64-bit Store Doubleword
  // 0x001193e4: sd $s3, 96($sp) // PS2 64-bit Store Doubleword
  // 0x001193e8: sd $s2, 80($sp) // PS2 64-bit Store Doubleword
  // 0x001193ec: sd $s1, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001193f0: bgez $v0, -> 0x00119414
  // 0x001193f4: sd $s0, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001193f8: addiu $v0, $zero, 1
  // 0x001193fc: sw $zero, 36($sp)
  // 0x00119400: sw $v0, 20($sp)
  // 0x00119404: addiu $a0, $sp, 16
}
