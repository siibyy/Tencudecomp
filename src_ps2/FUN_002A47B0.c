// Tenchu Wrath of Heaven PS2 - FUN_002A47B0 size 64
int FUN_002A47B0(){
  // 0x002a47b0: unknown op=0x21 raw=0x87839280
  // 0x002a47b4: addiu $v1, $v1, -1
  // 0x002a47b8: unknown op=0x29 raw=0xa7839280
  // 0x002a47bc: jr $ra
  // 0x002a47c0: nop
  // 0x002a47c4: nop
  // 0x002a47c8: nop
  // 0x002a47cc: nop
  // 0x002a47d0: addiu $sp, $sp, -48
  // 0x002a47d4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002a47d8: VU/COP2 0x7fb10010
  // 0x002a47dc: VU/COP2 0x7fb00000
  // 0x002a47e0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002a47e4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002a47e8: jal 0x002a5210
  // 0x002a47ec: nop
}
