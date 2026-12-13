// Tenchu Wrath of Heaven PS2 - FUN_00120D60 size 64
int FUN_00120D60(){
  // 0x00120d60: daddu $v0, $a0, $zero // 64-bit PS2
  // 0x00120d64: lui $v1, 0x0038
  // 0x00120d68: addiu $sp, $sp, -16
  // 0x00120d6c: daddu $a2, $a1, $zero // 64-bit PS2
  // 0x00120d70: lw $a0, -9604($v1)
  // 0x00120d74: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00120d78: jal 0x00120d90
  // 0x00120d7c: daddu $a1, $v0, $zero // 64-bit PS2
  // 0x00120d80: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00120d84: jr $ra
  // 0x00120d88: addiu $sp, $sp, 16
  // 0x00120d8c: nop
  // 0x00120d90: addiu $sp, $sp, -112
  // 0x00120d94: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00120d98: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00120d9c: sd $s5, 80($sp) // PS2 64-bit Store Doubleword
}
