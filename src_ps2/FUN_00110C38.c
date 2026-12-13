// Tenchu Wrath of Heaven PS2 - FUN_00110C38 size 64
int FUN_00110C38(){
  // 0x00110c38: addiu $sp, $sp, -16
  // 0x00110c3c: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00110c40: jal 0x00110be8
  // 0x00110c44: nop
  // 0x00110c48: lui $v0, 0x0038
  // 0x00110c4c: jal 0x0010cfa0
  // 0x00110c50: lw $a0, -22972($v0)
  // 0x00110c54: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00110c58: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00110c5c: jr $ra
  // 0x00110c60: addiu $sp, $sp, 16
  // 0x00110c64: nop
  // 0x00110c68: lui $v0, 0x0038
  // 0x00110c6c: j 0x0010cf80
  // 0x00110c70: lw $a0, -22972($v0)
  // 0x00110c74: nop
}
