// Tenchu Wrath of Heaven PS2 - FUN_002F6D90 size 64
int FUN_002F6D90(){
  // 0x002f6d90: addiu $sp, $sp, -16
  // 0x002f6d94: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002f6d98: jal 0x002f73c0
  // 0x002f6d9c: nop
  // 0x002f6da0: lui $a0, 0x0187
  // 0x002f6da4: addiu $a0, $a0, 14144
  // 0x002f6da8: lw $a1, -27624($gp)
  // 0x002f6dac: lui $a2, 0x0187
  // 0x002f6db0: addiu $a2, $a2, 14336
  // 0x002f6db4: jal 0x002f7050
  // 0x002f6db8: nop
  // 0x002f6dbc: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002f6dc0: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002f6dc4: addiu $sp, $sp, 16
  // 0x002f6dc8: jr $ra
  // 0x002f6dcc: nop
}
