// Tenchu Wrath of Heaven PS2 - FUN_00122770 size 64
int FUN_00122770(){
  // 0x00122770: addiu $sp, $sp, -80
  // 0x00122774: sd $s3, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00122778: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0012277c: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x00122780: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00122784: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x00122788: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0012278c: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00122790: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00122794: daddu $a1, $s2, $zero // 64-bit PS2
  // 0x00122798: jal 0x00122708
  // 0x0012279c: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x001227a0: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x001227a4: bne $s0, $zero, -> 0x001227c8
  // 0x001227a8: daddu $a0, $s3, $zero // 64-bit PS2
  // 0x001227ac: jal 0x00121da8
}
