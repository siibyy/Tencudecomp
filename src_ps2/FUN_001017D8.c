// Tenchu Wrath of Heaven PS2 - FUN_001017D8 size 64
int FUN_001017D8(){
  // 0x001017d8: addiu $sp, $sp, -48
  // 0x001017dc: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001017e0: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001017e4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001017e8: jal 0x0010d280
  // 0x001017ec: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001017f0: daddu $s1, $v0, $zero // 64-bit PS2
  // 0x001017f4: jal 0x0010d2a0
  // 0x001017f8: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x001017fc: daddu $v0, $s1, $zero // 64-bit PS2
  // 0x00101800: ld $ra, 32($sp) // PS2 64-bit Load Doubleword
  // 0x00101804: ld $s1, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00101808: ld $s0, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0010180c: jr $ra
  // 0x00101810: addiu $sp, $sp, 48
  // 0x00101814: nop
}
