// Tenchu Wrath of Heaven PS2 - FUN_00107990 size 64
int FUN_00107990(){
  // 0x00107990: addiu $sp, $sp, -80
  // 0x00107994: lui $v0, 0x1000
  // 0x00107998: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010799c: ori $v0, $v0, 0x2010
  // 0x001079a0: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001079a4: lui $a1, 0x8000
  // 0x001079a8: sd $s3, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001079ac: ori $a1, $a1, 0x4000
  // 0x001079b0: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001079b4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001079b8: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001079bc: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x001079c0: lw $v1, 0($v0)
  // 0x001079c4: lui $v0, 0x8000
  // 0x001079c8: unknown op=0x00 raw=0x00651824
  // 0x001079cc: bne $v1, $v0, -> 0x00107a1c
}
