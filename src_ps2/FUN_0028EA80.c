// Tenchu Wrath of Heaven PS2 - FUN_0028EA80 size 64
int FUN_0028EA80(){
  // 0x0028ea80: addiu $sp, $sp, -16
  // 0x0028ea84: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0028ea88: addiu $v0, $zero, 30
  // 0x0028ea8c: unknown op=0x00 raw=0x0082001a
  // 0x0028ea90: nop
  // 0x0028ea94: nop
  // 0x0028ea98: unknown op=0x00 raw=0x00001810
  // 0x0028ea9c: sll $v0, $v1, 1
  // 0x0028eaa0: addu $v0, $v0, $v1
  // 0x0028eaa4: sll $a0, $v0, 2
  // 0x0028eaa8: jal 0x00151280
  // 0x0028eaac: nop
  // 0x0028eab0: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0028eab4: addiu $sp, $sp, 16
  // 0x0028eab8: jr $ra
  // 0x0028eabc: nop
}
