// Tenchu Wrath of Heaven PS2 - FUN_002D1B30 size 64
int FUN_002D1B30(){
  // 0x002d1b30: addiu $sp, $sp, -16
  // 0x002d1b34: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002d1b38: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x002d1b3c: jal 0x002d1b60
  // 0x002d1b40: nop
  // 0x002d1b44: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002d1b48: addiu $sp, $sp, 16
  // 0x002d1b4c: jr $ra
  // 0x002d1b50: nop
  // 0x002d1b54: nop
  // 0x002d1b58: nop
  // 0x002d1b5c: nop
  // 0x002d1b60: sll $a1, $a1, 2
  // 0x002d1b64: lui $v1, 0x0044
  // 0x002d1b68: addiu $v1, $v1, -8344
  // 0x002d1b6c: addu $v1, $v1, $a1
}
