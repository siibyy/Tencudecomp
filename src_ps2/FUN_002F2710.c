// Tenchu Wrath of Heaven PS2 - FUN_002F2710 size 64
int FUN_002F2710(){
  // 0x002f2710: addiu $sp, $sp, -32
  // 0x002f2714: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002f2718: VU/COP2 0x7fb00000
  // 0x002f271c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x002f2720: lui $a2, 0x0187
  // 0x002f2724: addiu $a2, $a2, 10832
  // 0x002f2728: jal 0x00119898
  // 0x002f272c: nop
  // 0x002f2730: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x002f2734: jal 0x002f2450
  // 0x002f2738: nop
  // 0x002f273c: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x002f2740: lq $s0, 0($sp) // PS2 128-bit
  // 0x002f2744: addiu $sp, $sp, 32
  // 0x002f2748: jr $ra
  // 0x002f274c: nop
}
