// Tenchu Wrath of Heaven PS2 - FUN_00107140 size 64
int FUN_00107140(){
  // 0x00107140: addiu $sp, $sp, -208
  // 0x00107144: lui $t3, 0x1000
  // 0x00107148: sd $s6, 144($sp) // PS2 64-bit Store Doubleword
  // 0x0010714c: ori $t3, $t3, 0x2010
  // 0x00107150: sd $s5, 128($sp) // PS2 64-bit Store Doubleword
  // 0x00107154: lui $v0, 0xf8ff
  // 0x00107158: sd $s2, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0010715c: ori $v0, $v0, 0xffff
  // 0x00107160: sd $s1, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00107164: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00107168: sd $s0, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0010716c: daddu $s5, $a2, $zero // 64-bit PS2
  // 0x00107170: sd $ra, 192($sp) // PS2 64-bit Store Doubleword
  // 0x00107174: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00107178: sd $fp, 176($sp) // PS2 64-bit Store Doubleword
  // 0x0010717c: daddu $s1, $t0, $zero // 64-bit PS2
}
