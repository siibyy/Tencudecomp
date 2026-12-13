// Tenchu Wrath of Heaven PS2 - FUN_001413C0 size 64
int FUN_001413C0(){
  // 0x001413c0: addiu $sp, $sp, -32
  // 0x001413c4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001413c8: VU/COP2 0x7fb00000
  // 0x001413cc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001413d0: lui $v0, 0x0001
  // 0x001413d4: sw $v0, 1192($a0)
  // 0x001413d8: addiu $v0, $zero, 45
  // 0x001413dc: unknown op=0x29 raw=0xa48204f8
  // 0x001413e0: sw $zero, 1276($a0)
  // 0x001413e4: addiu $a0, $zero, 100
  // 0x001413e8: jal 0x00151650
  // 0x001413ec: nop
  // 0x001413f0: unknown op=0x29 raw=0xa60202f6
  // 0x001413f4: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x001413f8: lq $s0, 0($sp) // PS2 128-bit
  // 0x001413fc: addiu $sp, $sp, 32
}
