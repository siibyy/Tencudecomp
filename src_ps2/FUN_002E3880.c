// Tenchu Wrath of Heaven PS2 - FUN_002E3880 size 64
int FUN_002E3880(){
  // 0x002e3880: unknown op=0x25 raw=0x9483000a
  // 0x002e3884: andi $v1, $v1, 0x7fff
  // 0x002e3888: unknown op=0x29 raw=0xa483000a
  // 0x002e388c: jr $ra
  // 0x002e3890: nop
  // 0x002e3894: nop
  // 0x002e3898: nop
  // 0x002e389c: nop
  // 0x002e38a0: addiu $sp, $sp, -32
  // 0x002e38a4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002e38a8: VU/COP2 0x7fb00000
  // 0x002e38ac: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002e38b0: unknown op=0x21 raw=0x84850008
  // 0x002e38b4: unknown op=0x21 raw=0x84830018
  // 0x002e38b8: bne $a1, $v1, -> 0x002e38c8
  // 0x002e38bc: nop
}
