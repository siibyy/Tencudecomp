// Tenchu Wrath of Heaven PS2 - FUN_001D73F0 size 64
int FUN_001D73F0(){
  // 0x001d73f0: addiu $sp, $sp, -32
  // 0x001d73f4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001d73f8: VU/COP2 0x7fb00000
  // 0x001d73fc: lui $a0, 0x001d
  // 0x001d7400: addiu $a0, $a0, 29808
  // 0x001d7404: addiu $a1, $zero, 23000
  // 0x001d7408: addiu $a2, $zero, 96
  // 0x001d740c: lui $a3, 0x0047
  // 0x001d7410: addiu $a3, $a3, -1920
  // 0x001d7414: jal 0x002e37c0
  // 0x001d7418: nop
  // 0x001d741c: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x001d7420: beq $s0, $zero, -> 0x001d7444
  // 0x001d7424: nop
  // 0x001d7428: lui $v0, 0x001d
  // 0x001d742c: addiu $v0, $v0, 30752
}
