// Tenchu Wrath of Heaven PS2 - FUN_001D5530 size 64
int FUN_001D5530(){
  // 0x001d5530: addiu $sp, $sp, -16
  // 0x001d5534: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001d5538: lui $a0, 0x001d
  // 0x001d553c: addiu $a0, $a0, 21888
  // 0x001d5540: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x001d5544: addiu $a2, $zero, 36
  // 0x001d5548: lui $a3, 0x0047
  // 0x001d554c: addiu $a3, $a3, -1968
  // 0x001d5550: jal 0x002e37c0
  // 0x001d5554: nop
  // 0x001d5558: beq $v0, $zero, -> 0x001d5570
  // 0x001d555c: nop
  // 0x001d5560: addiu $v1, $zero, 17
  // 0x001d5564: unknown op=0x28 raw=0xa043001a
  // 0x001d5568: addiu $v1, $zero, 50
  // 0x001d556c: unknown op=0x29 raw=0xa4430020
}
