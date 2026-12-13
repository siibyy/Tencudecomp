// Tenchu Wrath of Heaven PS2 - FUN_001171A0 size 64
int FUN_001171A0(){
  // 0x001171a0: addiu $sp, $sp, -80
  // 0x001171a4: lui $v1, 0x0050
  // 0x001171a8: sd $s2, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001171ac: addiu $v0, $zero, 8
  // 0x001171b0: sd $s1, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001171b4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001171b8: sd $s0, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001171bc: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001171c0: addiu $s0, $v1, -7488
  // 0x001171c4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001171c8: sw $v0, -7488($v1)
  // 0x001171cc: addiu $a3, $s0, 12
  // 0x001171d0: sw $s2, 4($s0)
  // 0x001171d4: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x001171d8: sw $s1, 8($s0)
  // 0x001171dc: nop
}
