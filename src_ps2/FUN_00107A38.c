// Tenchu Wrath of Heaven PS2 - FUN_00107A38 size 64
int FUN_00107A38(){
  // 0x00107a38: addiu $sp, $sp, -64
  // 0x00107a3c: lui $v0, 0x1000
  // 0x00107a40: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00107a44: ori $v0, $v0, 0x2000
  // 0x00107a48: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00107a4c: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00107a50: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00107a54: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00107a58: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00107a5c: ld $a0, 0($v0) // PS2 64-bit Load Doubleword
  // 0x00107a60: bgez $a0, -> 0x00107ad0
  // 0x00107a64: ld $ra, 48($sp) // PS2 64-bit Load Doubleword
  // 0x00107a68: lui $v0, 0x1000
  // 0x00107a6c: ori $v0, $v0, 0x2010
  // 0x00107a70: lw $v1, 0($v0)
  // 0x00107a74: andi $v1, $v1, 0x4000
}
