// Tenchu Wrath of Heaven PS2 - FUN_00107E58 size 64
int FUN_00107E58(){
  // 0x00107e58: addiu $sp, $sp, -80
  // 0x00107e5c: lui $v0, 0x1000
  // 0x00107e60: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00107e64: ori $v0, $v0, 0x2010
  // 0x00107e68: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00107e6c: lui $a2, 0x8000
  // 0x00107e70: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00107e74: ori $a2, $a2, 0x4000
  // 0x00107e78: sd $s3, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00107e7c: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00107e80: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00107e84: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00107e88: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x00107e8c: lw $v1, 0($v0)
  // 0x00107e90: lui $v0, 0x8000
  // 0x00107e94: unknown op=0x00 raw=0x00661824
}
