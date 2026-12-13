// Tenchu Wrath of Heaven PS2 - FUN_00128B60 size 64
int FUN_00128B60(){
  // 0x00128b60: addiu $sp, $sp, -32
  // 0x00128b64: sw $a0, 0($sp)
  // 0x00128b68: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00128b6c: daddu $a0, $sp, $zero // 64-bit PS2
  // 0x00128b70: sw $a1, 4($sp)
  // 0x00128b74: sw $a2, 8($sp)
  // 0x00128b78: jal 0x00127ff0
  // 0x00128b7c: sw $a3, 12($sp)
  // 0x00128b80: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00128b84: jr $ra
  // 0x00128b88: addiu $sp, $sp, 32
  // 0x00128b8c: nop
  // 0x00128b90: addiu $sp, $sp, -48
  // 0x00128b94: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00128b98: addiu $a0, $sp, 16
  // 0x00128b9c: swc1 $f12, 16($sp) // FPU float
}
