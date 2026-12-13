// Tenchu Wrath of Heaven PS2 - FUN_00190D10 size 64
int FUN_00190D10(){
  // 0x00190d10: addiu $sp, $sp, -176
  // 0x00190d14: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00190d18: lh $v0, 0($a1)
  // 0x00190d1c: addiu $v1, $v0, 31168
  // 0x00190d20: lh $v0, 8($a1)
  // 0x00190d24: addiu $v0, $v0, 1600
  // 0x00190d28: subu $v0, $v1, $v0
  // 0x00190d2c: sw $v0, 48($sp)
  // 0x00190d30: sw $v0, 16($sp)
  // 0x00190d34: lh $v0, 0($a1)
  // 0x00190d38: addiu $v1, $v0, 31168
  // 0x00190d3c: lh $v0, 8($a1)
  // 0x00190d40: addiu $v0, $v0, 1600
  // 0x00190d44: addu $v0, $v1, $v0
  // 0x00190d48: sw $v0, 64($sp)
  // 0x00190d4c: sw $v0, 32($sp)
}
