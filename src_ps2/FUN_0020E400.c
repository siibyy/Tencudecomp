// Tenchu Wrath of Heaven PS2 - FUN_0020E400 size 64
int FUN_0020E400(){
  // 0x0020e400: addiu $sp, $sp, -32
  // 0x0020e404: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0020e408: daddu $a3, $a0, $zero // 64-bit PS2
  // 0x0020e40c: unknown op=0x31 raw=0xc4810104
  // 0x0020e410: lui $v1, 0x49ce
  // 0x0020e414: ori $v1, $v1, 0x4c80
  // 0x0020e418: unknown op=0x11 raw=0x44830000
  // 0x0020e41c: nop
  // 0x0020e420: unknown op=0x11 raw=0x46000834
  // 0x0020e424: nop
  // 0x0020e428: unknown op=0x11 raw=0x4500000c
  // 0x0020e42c: nop
  // 0x0020e430: unknown op=0x25 raw=0x94e30386
  // 0x0020e434: bne $v1, $zero, -> 0x0020e45c
  // 0x0020e438: nop
  // 0x0020e43c: andi $a2, $a1, 0xffff
}
