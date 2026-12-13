// Tenchu Wrath of Heaven PS2 - FUN_002F27D0 size 64
int FUN_002F27D0(){
  // 0x002f27d0: addiu $sp, $sp, -32
  // 0x002f27d4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002f27d8: VU/COP2 0x7fb00000
  // 0x002f27dc: daddu $s0, $t2, $zero // 64-bit PS2
  // 0x002f27e0: jal 0x0011a118
  // 0x002f27e4: nop
  // 0x002f27e8: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x002f27ec: jal 0x002f2450
  // 0x002f27f0: nop
  // 0x002f27f4: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x002f27f8: lq $s0, 0($sp) // PS2 128-bit
  // 0x002f27fc: addiu $sp, $sp, 32
  // 0x002f2800: jr $ra
  // 0x002f2804: nop
  // 0x002f2808: nop
  // 0x002f280c: nop
}
