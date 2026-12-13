// Tenchu Wrath of Heaven PS2 - FUN_001120C8 size 64
int FUN_001120C8(){
  // 0x001120c8: addiu $sp, $sp, -208
  // 0x001120cc: sd $s6, 160($sp) // PS2 64-bit Store Doubleword
  // 0x001120d0: sd $s1, 80($sp) // PS2 64-bit Store Doubleword
  // 0x001120d4: daddu $s6, $a1, $zero // 64-bit PS2
  // 0x001120d8: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001120dc: sd $s7, 176($sp) // PS2 64-bit Store Doubleword
  // 0x001120e0: sd $s2, 96($sp) // PS2 64-bit Store Doubleword
  // 0x001120e4: daddu $a0, $s6, $zero // 64-bit PS2
  // 0x001120e8: sd $ra, 192($sp) // PS2 64-bit Store Doubleword
  // 0x001120ec: lui $s7, 0x0050
  // 0x001120f0: sd $s5, 144($sp) // PS2 64-bit Store Doubleword
  // 0x001120f4: addiu $s2, $s7, -19968
  // 0x001120f8: sd $s4, 128($sp) // PS2 64-bit Store Doubleword
  // 0x001120fc: sd $s3, 112($sp) // PS2 64-bit Store Doubleword
  // 0x00112100: jal 0x00110c38
  // 0x00112104: sd $s0, 64($sp) // PS2 64-bit Store Doubleword
}
