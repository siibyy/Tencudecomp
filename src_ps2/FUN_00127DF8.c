// Tenchu Wrath of Heaven PS2 - FUN_00127DF8 size 64
int FUN_00127DF8(){
  // 0x00127df8: addiu $sp, $sp, -64
  // 0x00127dfc: sd $a0, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00127e00: daddu $a1, $sp, $zero // 64-bit PS2
  // 0x00127e04: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00127e08: jal 0x00127428
  // 0x00127e0c: addiu $a0, $sp, 32
  // 0x00127e10: lw $v1, 0($sp)
  // 0x00127e14: xori $v0, $v1, 2 // flip bit
  // 0x00127e18: beq $v0, $zero, -> 0x00127e28
  // 0x00127e1c: sltiu $v0, $v1, 2
  // 0x00127e20: beq $v0, $zero, -> 0x00127e30
  // 0x00127e24: xori $v0, $v1, 4 // flip bit
  // 0x00127e28: beq $zero, $zero, -> 0x00127e80
  // 0x00127e2c: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00127e30: beq $v0, $zero, -> 0x00127e48
  // 0x00127e34: lw $a0, 8($sp)
}
