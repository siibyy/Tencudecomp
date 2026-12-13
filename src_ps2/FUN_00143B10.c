// Tenchu Wrath of Heaven PS2 - FUN_00143B10 size 64
int FUN_00143B10(){
  // 0x00143b10: addiu $v1, $zero, 32
  // 0x00143b14: sw $v1, 0($a1)
  // 0x00143b18: sw $v1, 1288($a0)
  // 0x00143b1c: addiu $v1, $zero, 35
  // 0x00143b20: unknown op=0x29 raw=0xa48304f8
  // 0x00143b24: sw $zero, 1276($a0)
  // 0x00143b28: jr $ra
  // 0x00143b2c: nop
  // 0x00143b30: addiu $sp, $sp, -32
  // 0x00143b34: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00143b38: VU/COP2 0x7fb00000
  // 0x00143b3c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00143b40: jal 0x0021f830
  // 0x00143b44: nop
  // 0x00143b48: sw $v0, 816($s0)
  // 0x00143b4c: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
}
