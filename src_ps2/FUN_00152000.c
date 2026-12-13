// Tenchu Wrath of Heaven PS2 - FUN_00152000 size 64
int FUN_00152000(){
  // 0x00152000: addiu $sp, $sp, -32
  // 0x00152004: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00152008: unknown op=0x39 raw=0xe7b40000
  // 0x0015200c: unknown op=0x11 raw=0x46007506
  // 0x00152010: jal 0x0011e748
  // 0x00152014: nop
  // 0x00152018: unknown op=0x11 raw=0x46140301
  // 0x0015201c: jal 0x00151c50
  // 0x00152020: nop
  // 0x00152024: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00152028: unknown op=0x31 raw=0xc7b40000
  // 0x0015202c: addiu $sp, $sp, 32
  // 0x00152030: jr $ra
  // 0x00152034: nop
  // 0x00152038: nop
  // 0x0015203c: nop
}
