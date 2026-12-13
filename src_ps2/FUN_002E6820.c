// Tenchu Wrath of Heaven PS2 - FUN_002E6820 size 64
int FUN_002E6820(){
  // 0x002e6820: addiu $sp, $sp, -16
  // 0x002e6824: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002e6828: addiu $a1, $zero, 145
  // 0x002e682c: jal 0x00175e20
  // 0x002e6830: nop
  // 0x002e6834: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002e6838: addiu $sp, $sp, 16
  // 0x002e683c: jr $ra
  // 0x002e6840: nop
  // 0x002e6844: nop
  // 0x002e6848: nop
  // 0x002e684c: nop
  // 0x002e6850: addiu $sp, $sp, -32
  // 0x002e6854: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002e6858: VU/COP2 0x7fb00000
  // 0x002e685c: daddu $s0, $a0, $zero // 64-bit PS2
}
