// Tenchu Wrath of Heaven PS2 - FUN_0011E3F8 size 64
int FUN_0011E3F8(){
  // 0x0011e3f8: addiu $sp, $sp, -32
  // 0x0011e3fc: unknown op=0x11 raw=0x44056000
  // 0x0011e400: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0011e404: daddu $a2, $a1, $zero // 64-bit PS2
  // 0x0011e408: lui $a3, 0x7f80
  // 0x0011e40c: unknown op=0x00 raw=0x00c71024
  // 0x0011e410: unknown op=0x00 raw=0x00021dc3
  // 0x0011e414: bne $v1, $zero, -> 0x0011e488
  // 0x0011e418: unknown op=0x39 raw=0xe7b40010
  // 0x0011e41c: lui $v0, 0x7fff
  // 0x0011e420: ori $v0, $v0, 0xffff
  // 0x0011e424: unknown op=0x00 raw=0x00c21024
  // 0x0011e428: bne $v0, $zero, -> 0x0011e440
  // 0x0011e42c: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0011e430: unknown op=0x11 raw=0x44850000
  // 0x0011e434: beq $zero, $zero, -> 0x0011e550
}
