// Tenchu Wrath of Heaven PS2 - FUN_002B0F40 size 64
int FUN_002B0F40(){
  // 0x002b0f40: addiu $sp, $sp, -48
  // 0x002b0f44: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002b0f48: VU/COP2 0x7fb10010
  // 0x002b0f4c: VU/COP2 0x7fb00000
  // 0x002b0f50: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002b0f54: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002b0f58: jal 0x002b0e50
  // 0x002b0f5c: nop
  // 0x002b0f60: sw $zero, 44($s0)
  // 0x002b0f64: sw $zero, 32($s0)
  // 0x002b0f68: sw $zero, 36($s0)
  // 0x002b0f6c: sw $zero, 40($s0)
  // 0x002b0f70: sw $zero, -28456($gp)
  // 0x002b0f74: sw $s1, 0($s0)
  // 0x002b0f78: ld $ra, 32($sp) // PS2 64-bit Load Doubleword
  // 0x002b0f7c: lq $s1, 16($sp) // PS2 128-bit
}
