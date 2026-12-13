// Tenchu Wrath of Heaven PS2 - FUN_002E5870 size 64
int FUN_002E5870(){
  // 0x002e5870: addiu $sp, $sp, -16
  // 0x002e5874: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002e5878: addiu $a2, $zero, 1
  // 0x002e587c: jal 0x002e58d0
  // 0x002e5880: nop
  // 0x002e5884: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002e5888: addiu $sp, $sp, 16
  // 0x002e588c: jr $ra
  // 0x002e5890: nop
  // 0x002e5894: nop
  // 0x002e5898: nop
  // 0x002e589c: nop
  // 0x002e58a0: addiu $sp, $sp, -16
  // 0x002e58a4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002e58a8: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x002e58ac: jal 0x002e58d0
}
