// Tenchu Wrath of Heaven PS2 - FUN_00122B18 size 64
int FUN_00122B18(){
  // 0x00122b18: addiu $sp, $sp, -128
  // 0x00122b1c: sd $s0, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00122b20: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00122b24: sd $s5, 96($sp) // PS2 64-bit Store Doubleword
  // 0x00122b28: sd $s4, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00122b2c: daddu $s5, $a3, $zero // 64-bit PS2
  // 0x00122b30: sd $s3, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00122b34: daddu $s4, $a2, $zero // 64-bit PS2
  // 0x00122b38: sd $s2, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00122b3c: sd $s1, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00122b40: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x00122b44: jal 0x00121da8
  // 0x00122b48: addiu $a1, $zero, 1
  // 0x00122b4c: daddu $s1, $v0, $zero // 64-bit PS2
  // 0x00122b50: unknown op=0x00 raw=0x0010283f
  // 0x00122b54: lui $v0, 0x7fff
}
