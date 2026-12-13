// Tenchu Wrath of Heaven PS2 - FUN_00127CF0 size 64
int FUN_00127CF0(){
  // 0x00127cf0: addiu $sp, $sp, -112
  // 0x00127cf4: sd $a0, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00127cf8: sd $a1, 72($sp) // PS2 64-bit Store Doubleword
  // 0x00127cfc: addiu $a0, $sp, 64
  // 0x00127d00: sd $s0, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00127d04: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x00127d08: jal 0x00127428
  // 0x00127d0c: daddu $a1, $sp, $zero // 64-bit PS2
  // 0x00127d10: addiu $s0, $sp, 32
  // 0x00127d14: addiu $a0, $sp, 72
  // 0x00127d18: jal 0x00127428
  // 0x00127d1c: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x00127d20: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x00127d24: jal 0x00127bd8
  // 0x00127d28: daddu $a0, $sp, $zero // 64-bit PS2
  // 0x00127d2c: ld $ra, 96($sp) // PS2 64-bit Load Doubleword
}
