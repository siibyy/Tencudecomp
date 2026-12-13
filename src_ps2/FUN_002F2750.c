// Tenchu Wrath of Heaven PS2 - FUN_002F2750 size 64
int FUN_002F2750(){
  // 0x002f2750: addiu $sp, $sp, -32
  // 0x002f2754: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002f2758: VU/COP2 0x7fb00000
  // 0x002f275c: daddu $s0, $a3, $zero // 64-bit PS2
  // 0x002f2760: jal 0x00119c08
  // 0x002f2764: nop
  // 0x002f2768: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x002f276c: jal 0x002f2450
  // 0x002f2770: nop
  // 0x002f2774: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x002f2778: lq $s0, 0($sp) // PS2 128-bit
  // 0x002f277c: addiu $sp, $sp, 32
  // 0x002f2780: jr $ra
  // 0x002f2784: nop
  // 0x002f2788: nop
  // 0x002f278c: nop
}
