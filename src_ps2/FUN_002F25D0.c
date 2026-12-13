// Tenchu Wrath of Heaven PS2 - FUN_002F25D0 size 64
int FUN_002F25D0(){
  // 0x002f25d0: addiu $sp, $sp, -32
  // 0x002f25d4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002f25d8: VU/COP2 0x7fb00000
  // 0x002f25dc: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x002f25e0: jal 0x0011a428
  // 0x002f25e4: nop
  // 0x002f25e8: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x002f25ec: jal 0x002f2450
  // 0x002f25f0: nop
  // 0x002f25f4: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x002f25f8: lq $s0, 0($sp) // PS2 128-bit
  // 0x002f25fc: addiu $sp, $sp, 32
  // 0x002f2600: jr $ra
  // 0x002f2604: nop
  // 0x002f2608: nop
  // 0x002f260c: nop
}
