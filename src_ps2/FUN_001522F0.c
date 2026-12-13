// Tenchu Wrath of Heaven PS2 - FUN_001522F0 size 64
int FUN_001522F0(){
  // 0x001522f0: addiu $sp, $sp, -48
  // 0x001522f4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001522f8: VU/COP2 0x7fb10010
  // 0x001522fc: VU/COP2 0x7fb00000
  // 0x00152300: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00152304: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x00152308: unknown op=0x31 raw=0xc4cc0000
  // 0x0015230c: jal 0x00152110
  // 0x00152310: nop
  // 0x00152314: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x00152318: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x0015231c: unknown op=0x31 raw=0xc60c0004
  // 0x00152320: jal 0x001521b0
  // 0x00152324: nop
  // 0x00152328: lw $v1, 8($s0)
  // 0x0015232c: beq $v1, $zero, -> 0x00152348
}
