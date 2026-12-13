// Tenchu Wrath of Heaven PS2 - FUN_0013D3E0 size 64
int FUN_0013D3E0(){
  // 0x0013d3e0: addiu $v1, $zero, 32
  // 0x0013d3e4: sw $v1, 0($a1)
  // 0x0013d3e8: sw $v1, 1288($a0)
  // 0x0013d3ec: addiu $v1, $zero, 35
  // 0x0013d3f0: unknown op=0x29 raw=0xa48304f8
  // 0x0013d3f4: sw $zero, 1276($a0)
  // 0x0013d3f8: jr $ra
  // 0x0013d3fc: nop
  // 0x0013d400: addiu $sp, $sp, -32
  // 0x0013d404: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0013d408: VU/COP2 0x7fb00000
  // 0x0013d40c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0013d410: jal 0x0021f830
  // 0x0013d414: nop
  // 0x0013d418: sw $v0, 816($s0)
  // 0x0013d41c: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
}
