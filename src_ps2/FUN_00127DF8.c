// Tenchu Wrath of Heaven PS2 - FUN_00127DF8 size 64
int FUN_00127DF8(){
  // 0x00127df8: addiu $sp, $sp, -64
  // 0x00127dfc: sd $a0, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00127e00: daddu $a1, $sp, $zero // 64-bit PS2
  // 0x00127e04: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00127e08: jal 0x00127428
  // 0x00127e0c: addiu $a0, $sp, 32
  // 0x00127e10: lw $v1, 0($sp)
  // 0x00127e14: unknown op=0x0e raw=0x38620002
  // 0x00127e18: beq $v0, $zero, -> 0x00127e28
  // 0x00127e1c: unknown op=0x0b raw=0x2c620002
  // 0x00127e20: beq $v0, $zero, -> 0x00127e30
  // 0x00127e24: unknown op=0x0e raw=0x38620004
  // 0x00127e28: beq $zero, $zero, -> 0x00127e80
  // 0x00127e2c: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00127e30: beq $v0, $zero, -> 0x00127e48
  // 0x00127e34: lw $a0, 8($sp)
}
