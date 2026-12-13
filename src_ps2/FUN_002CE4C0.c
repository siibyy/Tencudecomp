// Tenchu Wrath of Heaven PS2 - FUN_002CE4C0 size 64
int FUN_002CE4C0(){
  // 0x002ce4c0: addiu $sp, $sp, -16
  // 0x002ce4c4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002ce4c8: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x002ce4cc: jal 0x0010d1e0
  // 0x002ce4d0: nop
  // 0x002ce4d4: lui $a0, 0x0187
  // 0x002ce4d8: addiu $a0, $a0, 3136
  // 0x002ce4dc: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002ce4e0: addiu $a2, $zero, 1024
  // 0x002ce4e4: jal 0x00121cd8
  // 0x002ce4e8: nop
  // 0x002ce4ec: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002ce4f0: addiu $sp, $sp, 16
  // 0x002ce4f4: jr $ra
  // 0x002ce4f8: nop
  // 0x002ce4fc: nop
}
