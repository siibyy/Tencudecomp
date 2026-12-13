// Tenchu Wrath of Heaven PS2 - FUN_00107C60 size 64
int FUN_00107C60(){
  // 0x00107c60: addiu $sp, $sp, -64
  // 0x00107c64: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00107c68: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00107c6c: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00107c70: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00107c74: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00107c78: lw $v0, 2072($s0)
  // 0x00107c7c: bne $v0, $zero, -> 0x00107c94
  // 0x00107c80: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00107c84: lw $v0, 2108($s0)
  // 0x00107c88: slt $v0, $v0, $s2 // 1 kalau rs < rt
  // 0x00107c8c: beql $v0, $zero, -> 0x00107d48
  // 0x00107c90: lw $v1, 2104($s0)
  // 0x00107c94: lui $v0, 0x1000
  // 0x00107c98: lui $a0, 0x8000
  // 0x00107c9c: ori $v0, $v0, 0x2010
}
