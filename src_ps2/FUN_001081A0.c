// Tenchu Wrath of Heaven PS2 - FUN_001081A0 size 64
int FUN_001081A0(){
  // 0x001081a0: addiu $sp, $sp, -48
  // 0x001081a4: addiu $a1, $zero, 10
  // 0x001081a8: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001081ac: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001081b0: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001081b4: jal 0x00107e58
  // 0x001081b8: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001081bc: daddu $s1, $v0, $zero // 64-bit PS2
  // 0x001081c0: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x001081c4: jal 0x00107e58
  // 0x001081c8: addiu $a1, $zero, 3
  // 0x001081cc: sw $v0, 336($s0)
  // 0x001081d0: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x001081d4: jal 0x00107e58
  // 0x001081d8: addiu $a1, $zero, 16
  // 0x001081dc: lw $v1, 336($s0)
}
