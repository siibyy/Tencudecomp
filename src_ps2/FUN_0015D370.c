// Tenchu Wrath of Heaven PS2 - FUN_0015D370 size 64
int FUN_0015D370(){
  // 0x0015d370: addiu $sp, $sp, -16
  // 0x0015d374: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0015d378: unknown op=0x21 raw=0x87838db4
  // 0x0015d37c: addiu $v1, $v1, -1
  // 0x0015d380: unknown op=0x29 raw=0xa7838db4
  // 0x0015d384: unknown op=0x00 raw=0x00031c3c
  // 0x0015d388: unknown op=0x00 raw=0x00031c3f
  // 0x0015d38c: bne $v1, $zero, -> 0x0015d3a0
  // 0x0015d390: nop
  // 0x0015d394: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x0015d398: jal 0x002e3be0
  // 0x0015d39c: nop
  // 0x0015d3a0: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0015d3a4: addiu $sp, $sp, 16
  // 0x0015d3a8: jr $ra
  // 0x0015d3ac: nop
}
