// Tenchu Wrath of Heaven PS2 - FUN_002F2810 size 64
int FUN_002F2810(){
  // 0x002f2810: addiu $sp, $sp, -32
  // 0x002f2814: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002f2818: VU/COP2 0x7fb00000
  // 0x002f281c: daddu $s0, $t0, $zero // 64-bit PS2
  // 0x002f2820: jal 0x0011a2e8
  // 0x002f2824: nop
  // 0x002f2828: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x002f282c: jal 0x002f2450
  // 0x002f2830: nop
  // 0x002f2834: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x002f2838: lq $s0, 0($sp) // PS2 128-bit
  // 0x002f283c: addiu $sp, $sp, 32
  // 0x002f2840: jr $ra
  // 0x002f2844: nop
  // 0x002f2848: nop
  // 0x002f284c: nop
}
