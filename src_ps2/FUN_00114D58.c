// Tenchu Wrath of Heaven PS2 - FUN_00114D58 size 64
int FUN_00114D58(){
  // 0x00114d58: addiu $sp, $sp, -112
  // 0x00114d5c: sd $s4, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00114d60: sd $s3, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00114d64: daddu $s4, $a2, $zero // 64-bit PS2
  // 0x00114d68: sd $s2, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00114d6c: daddu $s3, $a3, $zero // 64-bit PS2
  // 0x00114d70: sd $s0, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00114d74: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00114d78: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x00114d7c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00114d80: jal 0x00114318
  // 0x00114d84: sd $s1, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00114d88: bltz $v0, -> 0x00114e3c
  // 0x00114d8c: lui $v0, 0xffff
  // 0x00114d90: jal 0x00114418
  // 0x00114d94: nop
}
