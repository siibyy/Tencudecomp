// Tenchu Wrath of Heaven PS2 - FUN_0013EF40 size 64
int FUN_0013EF40(){
  // 0x0013ef40: addiu $v1, $zero, 32
  // 0x0013ef44: sw $v1, 0($a1)
  // 0x0013ef48: sw $v1, 1288($a0)
  // 0x0013ef4c: addiu $v1, $zero, 35
  // 0x0013ef50: unknown op=0x29 raw=0xa48304f8
  // 0x0013ef54: sw $zero, 1276($a0)
  // 0x0013ef58: jr $ra
  // 0x0013ef5c: nop
  // 0x0013ef60: addiu $sp, $sp, -32
  // 0x0013ef64: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0013ef68: VU/COP2 0x7fb00000
  // 0x0013ef6c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0013ef70: jal 0x0021f830
  // 0x0013ef74: nop
  // 0x0013ef78: sw $v0, 816($s0)
  // 0x0013ef7c: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
}
