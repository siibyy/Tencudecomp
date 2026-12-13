// Tenchu Wrath of Heaven PS2 - FUN_00114418 size 64
int FUN_00114418(){
  // 0x00114418: addiu $sp, $sp, -80
  // 0x0011441c: lui $v0, 0x0038
  // 0x00114420: sd $s3, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00114424: lui $v1, 0x0050
  // 0x00114428: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0011442c: addiu $s3, $v0, -23156
  // 0x00114430: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00114434: addiu $s1, $v1, -12888
  // 0x00114438: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0011443c: daddu $s2, $zero, $zero // 64-bit PS2
  // 0x00114440: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00114444: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x00114448: daddu $a1, $s3, $zero // 64-bit PS2
  // 0x0011444c: jal 0x00121a88
  // 0x00114450: addiu $a2, $zero, 4
  // 0x00114454: beq $v0, $zero, -> 0x00114484
}
