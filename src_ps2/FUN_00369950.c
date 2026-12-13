// Tenchu Wrath of Heaven PS2 - FUN_00369950 size 64
int FUN_00369950(){
  // 0x00369950: addiu $sp, $sp, -32
  // 0x00369954: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00369958: VU/COP2 0x7fb00000
  // 0x0036995c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00369960: addiu $v0, $zero, 136
  // 0x00369964: sw $v0, 0($a1)
  // 0x00369968: sw $v0, 1288($a0)
  // 0x0036996c: addiu $v0, $zero, 1
  // 0x00369970: unknown op=0x29 raw=0xa48202f6
  // 0x00369974: addiu $v0, $zero, 35
  // 0x00369978: unknown op=0x29 raw=0xa48204f8
  // 0x0036997c: sw $zero, 1276($a0)
  // 0x00369980: lw $v0, 1264($a0)
  // 0x00369984: addiu $a0, $v0, 32
  // 0x00369988: addiu $a1, $s0, 32
  // 0x0036998c: jal 0x00152070
}
