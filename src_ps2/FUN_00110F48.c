// Tenchu Wrath of Heaven PS2 - FUN_00110F48 size 64
int FUN_00110F48(){
  // 0x00110f48: addiu $sp, $sp, -80
  // 0x00110f4c: lui $v0, 0x0038
  // 0x00110f50: sd $s3, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00110f54: lui $v1, 0x0050
  // 0x00110f58: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00110f5c: addiu $s3, $v0, -23156
  // 0x00110f60: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00110f64: addiu $s1, $v1, -14040
  // 0x00110f68: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00110f6c: daddu $s2, $zero, $zero // 64-bit PS2
  // 0x00110f70: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00110f74: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x00110f78: daddu $a1, $s3, $zero // 64-bit PS2
  // 0x00110f7c: jal 0x00121a88
  // 0x00110f80: addiu $a2, $zero, 4
  // 0x00110f84: beq $v0, $zero, -> 0x00110fb4
}
