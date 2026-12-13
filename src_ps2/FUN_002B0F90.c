// Tenchu Wrath of Heaven PS2 - FUN_002B0F90 size 64
int FUN_002B0F90(){
  // 0x002b0f90: addiu $sp, $sp, -32
  // 0x002b0f94: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002b0f98: VU/COP2 0x7fb00000
  // 0x002b0f9c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002b0fa0: jal 0x0023f770
  // 0x002b0fa4: nop
  // 0x002b0fa8: sw $zero, 44($s0)
  // 0x002b0fac: sw $zero, 32($s0)
  // 0x002b0fb0: sw $zero, 36($s0)
  // 0x002b0fb4: sw $zero, 40($s0)
  // 0x002b0fb8: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x002b0fbc: lq $s0, 0($sp) // PS2 128-bit
  // 0x002b0fc0: addiu $sp, $sp, 32
  // 0x002b0fc4: jr $ra
  // 0x002b0fc8: nop
  // 0x002b0fcc: nop
}
