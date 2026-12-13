// Tenchu Wrath of Heaven PS2 - FUN_00131200 size 64
int FUN_00131200(){
  // 0x00131200: addiu $v1, $zero, 32
  // 0x00131204: sw $v1, 0($a1)
  // 0x00131208: sw $v1, 1288($a0)
  // 0x0013120c: addiu $v1, $zero, 35
  // 0x00131210: unknown op=0x29 raw=0xa48304f8
  // 0x00131214: sw $zero, 1276($a0)
  // 0x00131218: jr $ra
  // 0x0013121c: nop
  // 0x00131220: addiu $sp, $sp, -32
  // 0x00131224: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00131228: VU/COP2 0x7fb00000
  // 0x0013122c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00131230: jal 0x0021f830
  // 0x00131234: nop
  // 0x00131238: sw $v0, 816($s0)
  // 0x0013123c: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
}
