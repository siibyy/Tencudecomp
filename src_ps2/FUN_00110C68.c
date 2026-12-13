// Tenchu Wrath of Heaven PS2 - FUN_00110C68 size 64
int FUN_00110C68(){
  // 0x00110c68: lui $v0, 0x0038
  // 0x00110c6c: j 0x0010cf80
  // 0x00110c70: lw $a0, -22972($v0)
  // 0x00110c74: nop
  // 0x00110c78: addiu $sp, $sp, -96
  // 0x00110c7c: sd $s3, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00110c80: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00110c84: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x00110c88: sd $s4, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00110c8c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00110c90: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00110c94: addiu $a0, $zero, 27
  // 0x00110c98: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00110c9c: lui $s0, 0x0050
  // 0x00110ca0: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00110ca4: jal 0x00110c38
}
