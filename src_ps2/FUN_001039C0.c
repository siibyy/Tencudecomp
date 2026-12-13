// Tenchu Wrath of Heaven PS2 - FUN_001039C0 size 64
int FUN_001039C0(){
  // 0x001039c0: addiu $sp, $sp, -80
  // 0x001039c4: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001039c8: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001039cc: sd $s3, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001039d0: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001039d4: daddu $s3, $a2, $zero // 64-bit PS2
  // 0x001039d8: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001039dc: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001039e0: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001039e4: jal 0x00103968
  // 0x001039e8: daddu $s0, $a3, $zero // 64-bit PS2
  // 0x001039ec: lw $v1, 0($s1)
  // 0x001039f0: lui $a0, 0x1000
  // 0x001039f4: or $s0, $s0, $a0
  // 0x001039f8: sw $v0, 8($s1)
  // 0x001039fc: sw $s0, 0($v1)
}
