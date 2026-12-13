// Tenchu Wrath of Heaven PS2 - FUN_0023D190 size 64
int FUN_0023D190(){
  // 0x0023d190: addiu $sp, $sp, -32
  // 0x0023d194: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0023d198: VU/COP2 0x7fb00000
  // 0x0023d19c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0023d1a0: lw $v0, 808($a1)
  // 0x0023d1a4: lw $v0, 20($v0)
  // 0x0023d1a8: lw $v0, 308($v0)
  // 0x0023d1ac: sw $v0, 772($a0)
  // 0x0023d1b0: addiu $v0, $zero, 77
  // 0x0023d1b4: sw $v0, 800($a0)
  // 0x0023d1b8: unknown op=0x29 raw=0xa48002f2
  // 0x0023d1bc: unknown op=0x29 raw=0xa48002f4
  // 0x0023d1c0: lw $v0, 1168($a1)
  // 0x0023d1c4: sw $v0, 812($a0)
  // 0x0023d1c8: sw $a1, 1760($a0)
  // 0x0023d1cc: sw $a1, 1160($a0)
}
