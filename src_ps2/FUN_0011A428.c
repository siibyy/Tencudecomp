// Tenchu Wrath of Heaven PS2 - FUN_0011A428 size 64
int FUN_0011A428(){
  // 0x0011a428: addiu $sp, $sp, -96
  // 0x0011a42c: lui $v0, 0x0050
  // 0x0011a430: sd $s2, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0011a434: sd $s1, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0011a438: addiu $s2, $v0, -6208
  // 0x0011a43c: sd $s0, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0011a440: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0011a444: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0011a448: sd $s3, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0011a44c: lw $v0, 36($s2)
  // 0x0011a450: bne $v0, $zero, -> 0x0011a460
  // 0x0011a454: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0011a458: beq $zero, $zero, -> 0x0011a4d8
  // 0x0011a45c: addiu $v0, $zero, -100
  // 0x0011a460: lui $s3, 0x0038
  // 0x0011a464: jal 0x0010cfb0
}
