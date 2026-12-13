// Tenchu Wrath of Heaven PS2 - FUN_00109F60 size 64
int FUN_00109F60(){
  // 0x00109f60: addiu $sp, $sp, -64
  // 0x00109f64: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00109f68: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00109f6c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00109f70: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00109f74: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00109f78: jal 0x00109ea8
  // 0x00109f7c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00109f80: daddu $s2, $v0, $zero // 64-bit PS2
  // 0x00109f84: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00109f88: jal 0x00109ec8
  // 0x00109f8c: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x00109f90: daddu $v0, $s2, $zero // 64-bit PS2
  // 0x00109f94: ld $ra, 48($sp) // PS2 64-bit Load Doubleword
  // 0x00109f98: ld $s2, 32($sp) // PS2 64-bit Load Doubleword
  // 0x00109f9c: ld $s1, 16($sp) // PS2 64-bit Load Doubleword
}
