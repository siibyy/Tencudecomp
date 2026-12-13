// Tenchu Wrath of Heaven PS2 - FUN_00100868 size 64
int FUN_00100868(){
  // 0x00100868: addiu $sp, $sp, -32
  // 0x0010086c: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00100870: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00100874: jal 0x001003c8
  // 0x00100878: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0010087c: unknown op=0x21 raw=0x84430006
  // 0x00100880: addiu $v0, $zero, 1
  // 0x00100884: bne $v1, $v0, -> 0x001008cc
  // 0x00100888: ld $a0, 0($s0) // PS2 64-bit Load Doubleword
  // 0x0010088c: lui $v0, 0x1200
  // 0x00100890: lui $v1, 0x1200
  // 0x00100894: lui $a2, 0x1200
  // 0x00100898: sd $a0, 0($v0) // PS2 64-bit Store Doubleword
  // 0x0010089c: ori $v1, $v1, 0x0070
  // 0x001008a0: ori $a2, $a2, 0x0080
  // 0x001008a4: lui $a0, 0x1200
}
