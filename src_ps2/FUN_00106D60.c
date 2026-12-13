// Tenchu Wrath of Heaven PS2 - FUN_00106D60 size 64
int FUN_00106D60(){
  // 0x00106d60: addiu $sp, $sp, -112
  // 0x00106d64: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00106d68: sd $s5, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00106d6c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00106d70: sd $s4, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00106d74: daddu $s5, $a2, $zero // 64-bit PS2
  // 0x00106d78: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00106d7c: daddu $s4, $a3, $zero // 64-bit PS2
  // 0x00106d80: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00106d84: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x00106d88: daddu $s1, $t0, $zero // 64-bit PS2
  // 0x00106d8c: sd $s3, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00106d90: jal 0x00107fa8
  // 0x00106d94: sw $zero, 284($s0)
  // 0x00106d98: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00106d9c: jal 0x00107c60
}
