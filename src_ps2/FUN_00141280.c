// Tenchu Wrath of Heaven PS2 - FUN_00141280 size 64
int FUN_00141280(){
  // 0x00141280: addiu $sp, $sp, -32
  // 0x00141284: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00141288: VU/COP2 0x7fb00000
  // 0x0014128c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00141290: lui $v0, 0x0002
  // 0x00141294: sw $v0, 1192($a0)
  // 0x00141298: addiu $v0, $zero, 50
  // 0x0014129c: unknown op=0x29 raw=0xa48204f8
  // 0x001412a0: sw $zero, 1276($a0)
  // 0x001412a4: addiu $a0, $zero, 100
  // 0x001412a8: jal 0x00151650
  // 0x001412ac: nop
  // 0x001412b0: unknown op=0x29 raw=0xa60202f6
  // 0x001412b4: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x001412b8: lq $s0, 0($sp) // PS2 128-bit
  // 0x001412bc: addiu $sp, $sp, 32
}
