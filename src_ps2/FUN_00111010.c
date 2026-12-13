// Tenchu Wrath of Heaven PS2 - FUN_00111010 size 64
int FUN_00111010(){
  // 0x00111010: addiu $sp, $sp, -336
  // 0x00111014: sd $s0, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00111018: sd $s7, 176($sp) // PS2 64-bit Store Doubleword
  // 0x0011101c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00111020: sd $fp, 192($sp) // PS2 64-bit Store Doubleword
  // 0x00111024: daddu $s7, $a1, $zero // 64-bit PS2
  // 0x00111028: sd $s1, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0011102c: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x00111030: sd $ra, 208($sp) // PS2 64-bit Store Doubleword
  // 0x00111034: lui $fp, 0x0050
  // 0x00111038: sd $s6, 160($sp) // PS2 64-bit Store Doubleword
  // 0x0011103c: addiu $s1, $fp, -19968
  // 0x00111040: sd $s5, 144($sp) // PS2 64-bit Store Doubleword
  // 0x00111044: sd $s4, 128($sp) // PS2 64-bit Store Doubleword
  // 0x00111048: sd $s3, 112($sp) // PS2 64-bit Store Doubleword
  // 0x0011104c: sd $s2, 96($sp) // PS2 64-bit Store Doubleword
}
