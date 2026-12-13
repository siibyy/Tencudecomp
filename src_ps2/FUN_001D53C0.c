// Tenchu Wrath of Heaven PS2 - FUN_001D53C0 size 64
int FUN_001D53C0(){
  // 0x001d53c0: addiu $sp, $sp, -16
  // 0x001d53c4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001d53c8: lui $a0, 0x001d
  // 0x001d53cc: addiu $a0, $a0, 21520
  // 0x001d53d0: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x001d53d4: addiu $a2, $zero, 36
  // 0x001d53d8: lui $a3, 0x0047
  // 0x001d53dc: addiu $a3, $a3, -1976
  // 0x001d53e0: jal 0x002e37c0
  // 0x001d53e4: nop
  // 0x001d53e8: beq $v0, $zero, -> 0x001d5400
  // 0x001d53ec: nop
  // 0x001d53f0: addiu $v1, $zero, 17
  // 0x001d53f4: unknown op=0x28 raw=0xa043001a
  // 0x001d53f8: addiu $v1, $zero, 50
  // 0x001d53fc: unknown op=0x29 raw=0xa4430020
}
