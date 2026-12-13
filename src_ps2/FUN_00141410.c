// Tenchu Wrath of Heaven PS2 - FUN_00141410 size 64
int FUN_00141410(){
  // 0x00141410: addiu $sp, $sp, -32
  // 0x00141414: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00141418: VU/COP2 0x7fb00000
  // 0x0014141c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00141420: lui $v0, 0x0002
  // 0x00141424: sw $v0, 1192($a0)
  // 0x00141428: addiu $v0, $zero, 45
  // 0x0014142c: unknown op=0x29 raw=0xa48204f8
  // 0x00141430: sw $zero, 1276($a0)
  // 0x00141434: addiu $a0, $zero, 100
  // 0x00141438: jal 0x00151650
  // 0x0014143c: nop
  // 0x00141440: unknown op=0x29 raw=0xa60202f6
  // 0x00141444: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00141448: lq $s0, 0($sp) // PS2 128-bit
  // 0x0014144c: addiu $sp, $sp, 32
}
