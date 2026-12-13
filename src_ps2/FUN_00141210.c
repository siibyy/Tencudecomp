// Tenchu Wrath of Heaven PS2 - FUN_00141210 size 64
int FUN_00141210(){
  // 0x00141210: addiu $sp, $sp, -32
  // 0x00141214: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00141218: VU/COP2 0x7fb00000
  // 0x0014121c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00141220: lui $v0, 0x0001
  // 0x00141224: sw $v0, 1192($a0)
  // 0x00141228: addiu $v0, $zero, 45
  // 0x0014122c: unknown op=0x29 raw=0xa48204f8
  // 0x00141230: sw $zero, 1276($a0)
  // 0x00141234: addiu $a0, $zero, 100
  // 0x00141238: jal 0x00151650
  // 0x0014123c: nop
  // 0x00141240: unknown op=0x29 raw=0xa60202f6
  // 0x00141244: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00141248: lq $s0, 0($sp) // PS2 128-bit
  // 0x0014124c: addiu $sp, $sp, 32
}
