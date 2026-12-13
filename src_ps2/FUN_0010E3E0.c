// Tenchu Wrath of Heaven PS2 - FUN_0010E3E0 size 64
int FUN_0010E3E0(){
  // 0x0010e3e0: addiu $sp, $sp, -112
  // 0x0010e3e4: sd $s5, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0010e3e8: sd $s4, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0010e3ec: lui $s5, 0x0050
  // 0x0010e3f0: sd $s3, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0010e3f4: daddu $s4, $zero, $zero // 64-bit PS2
  // 0x0010e3f8: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010e3fc: addiu $s3, $s5, -27696
  // 0x0010e400: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010e404: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0010e408: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010e40c: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x0010e410: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x0010e414: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0010e418: lw $v0, 12($s3)
  // 0x0010e41c: bne $v0, $zero, -> 0x0010e50c
}
