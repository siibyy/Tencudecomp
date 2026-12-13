// Tenchu Wrath of Heaven PS2 - FUN_00267E50 size 64
int FUN_00267E50(){
  // 0x00267e50: addiu $sp, $sp, -16
  // 0x00267e54: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00267e58: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00267e5c: jal 0x00267e80
  // 0x00267e60: nop
  // 0x00267e64: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00267e68: addiu $sp, $sp, 16
  // 0x00267e6c: jr $ra
  // 0x00267e70: nop
  // 0x00267e74: nop
  // 0x00267e78: nop
  // 0x00267e7c: nop
  // 0x00267e80: addiu $sp, $sp, -128
  // 0x00267e84: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00267e88: VU/COP2 0x7fb20020
  // 0x00267e8c: VU/COP2 0x7fb10010
}
