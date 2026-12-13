// Tenchu Wrath of Heaven PS2 - FUN_001144A8 size 64
int FUN_001144A8(){
  // 0x001144a8: addiu $sp, $sp, -16
  // 0x001144ac: lui $v0, 0x0038
  // 0x001144b0: addiu $v1, $zero, -1
  // 0x001144b4: lui $a0, 0x0050
  // 0x001144b8: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001144bc: addiu $a0, $a0, -12888
  // 0x001144c0: sw $v1, -22944($v0)
  // 0x001144c4: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x001144c8: jal 0x00121cd8
  // 0x001144cc: addiu $a2, $zero, 4
  // 0x001144d0: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x001144d4: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x001144d8: jr $ra
  // 0x001144dc: addiu $sp, $sp, 16
  // 0x001144e0: addiu $sp, $sp, -144
  // 0x001144e4: sd $s6, 112($sp) // PS2 64-bit Store Doubleword
}
