// Tenchu Wrath of Heaven PS2 - FUN_0010F418 size 64
int FUN_0010F418(){
  // 0x0010f418: addiu $sp, $sp, -128
  // 0x0010f41c: sd $s1, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0010f420: sd $s4, 96($sp) // PS2 64-bit Store Doubleword
  // 0x0010f424: daddu $s1, $a3, $zero // 64-bit PS2
  // 0x0010f428: sd $s3, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0010f42c: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x0010f430: sd $s0, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010f434: addiu $v0, $s1, -16
  // 0x0010f438: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x0010f43c: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x0010f440: sd $s2, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0010f444: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x0010f448: daddu $a0, $t0, $zero // 64-bit PS2
  // 0x0010f44c: unknown op=0x0b raw=0x2c420061
  // 0x0010f450: bne $v0, $zero, -> 0x0010f460
  // 0x0010f454: daddu $a1, $t2, $zero // 64-bit PS2
}
