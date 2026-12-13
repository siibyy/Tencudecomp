// Tenchu Wrath of Heaven PS2 - FUN_00107AE8 size 64
int FUN_00107AE8(){
  // 0x00107ae8: addiu $sp, $sp, -80
  // 0x00107aec: lui $v0, 0x1000
  // 0x00107af0: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00107af4: ori $v0, $v0, 0x2010
  // 0x00107af8: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00107afc: lui $v1, 0x8000
  // 0x00107b00: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00107b04: ori $v1, $v1, 0x4000
  // 0x00107b08: sd $s3, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00107b0c: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00107b10: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00107b14: daddu $s2, $zero, $zero // 64-bit PS2
  // 0x00107b18: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x00107b1c: lw $a2, 0($v0)
  // 0x00107b20: lui $v0, 0x8000
  // 0x00107b24: unknown op=0x00 raw=0x00c33024
}
