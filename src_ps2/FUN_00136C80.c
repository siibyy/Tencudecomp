// Tenchu Wrath of Heaven PS2 - FUN_00136C80 size 64
int FUN_00136C80(){
  // 0x00136c80: addiu $v1, $zero, 32
  // 0x00136c84: sw $v1, 0($a1)
  // 0x00136c88: sw $v1, 1288($a0)
  // 0x00136c8c: addiu $v1, $zero, 35
  // 0x00136c90: unknown op=0x29 raw=0xa48304f8
  // 0x00136c94: sw $zero, 1276($a0)
  // 0x00136c98: jr $ra
  // 0x00136c9c: nop
  // 0x00136ca0: addiu $sp, $sp, -32
  // 0x00136ca4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00136ca8: VU/COP2 0x7fb00000
  // 0x00136cac: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00136cb0: jal 0x0021f830
  // 0x00136cb4: nop
  // 0x00136cb8: sw $v0, 816($s0)
  // 0x00136cbc: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
}
