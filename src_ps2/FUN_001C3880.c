// Tenchu Wrath of Heaven PS2 - FUN_001C3880 size 64
int FUN_001C3880(){
  // 0x001c3880: addiu $sp, $sp, -32
  // 0x001c3884: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001c3888: VU/COP2 0x7fb00000
  // 0x001c388c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001c3890: lui $a0, 0x001c
  // 0x001c3894: addiu $a0, $a0, 14688
  // 0x001c3898: addiu $a1, $zero, 23000
  // 0x001c389c: addiu $a2, $zero, 336
  // 0x001c38a0: lui $a3, 0x0047
  // 0x001c38a4: addiu $a3, $a3, -2376
  // 0x001c38a8: jal 0x002e37c0
  // 0x001c38ac: nop
  // 0x001c38b0: beq $v0, $zero, -> 0x001c393c
  // 0x001c38b4: nop
  // 0x001c38b8: lui $v1, 0x001c
  // 0x001c38bc: addiu $v1, $v1, 15328
}
