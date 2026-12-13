// Tenchu Wrath of Heaven PS2 - FUN_00110FD8 size 64
int FUN_00110FD8(){
  // 0x00110fd8: addiu $sp, $sp, -16
  // 0x00110fdc: lui $v0, 0x0038
  // 0x00110fe0: lui $a0, 0x0050
  // 0x00110fe4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00110fe8: sw $zero, -22980($v0)
  // 0x00110fec: addiu $a0, $a0, -14040
  // 0x00110ff0: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00110ff4: jal 0x00121cd8
  // 0x00110ff8: addiu $a2, $zero, 4
  // 0x00110ffc: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00111000: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00111004: jr $ra
  // 0x00111008: addiu $sp, $sp, 16
  // 0x0011100c: nop
  // 0x00111010: addiu $sp, $sp, -336
  // 0x00111014: sd $s0, 64($sp) // PS2 64-bit Store Doubleword
}
