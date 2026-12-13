// Tenchu Wrath of Heaven PS2 - FUN_00127F68 size 64
int FUN_00127F68(){
  // 0x00127f68: addiu $sp, $sp, -48
  // 0x00127f6c: sw $a0, 0($sp)
  // 0x00127f70: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00127f74: daddu $a0, $sp, $zero // 64-bit PS2
  // 0x00127f78: sw $a1, 4($sp)
  // 0x00127f7c: sw $a2, 8($sp)
  // 0x00127f80: jal 0x001272f8
  // 0x00127f84: sd $a3, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00127f88: ld $ra, 32($sp) // PS2 64-bit Load Doubleword
  // 0x00127f8c: jr $ra
  // 0x00127f90: addiu $sp, $sp, 48
  // 0x00127f94: nop
  // 0x00127f98: addiu $sp, $sp, -64
  // 0x00127f9c: sd $a0, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00127fa0: daddu $a1, $sp, $zero // 64-bit PS2
  // 0x00127fa4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
}
