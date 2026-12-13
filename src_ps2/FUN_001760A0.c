// Tenchu Wrath of Heaven PS2 - FUN_001760A0 size 64
int FUN_001760A0(){
  // 0x001760a0: addiu $sp, $sp, -16
  // 0x001760a4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001760a8: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001760ac: jal 0x001760d0
  // 0x001760b0: nop
  // 0x001760b4: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x001760b8: addiu $sp, $sp, 16
  // 0x001760bc: jr $ra
  // 0x001760c0: nop
  // 0x001760c4: nop
  // 0x001760c8: nop
  // 0x001760cc: nop
  // 0x001760d0: addiu $sp, $sp, -160
  // 0x001760d4: sd $ra, 144($sp) // PS2 64-bit Store Doubleword
  // 0x001760d8: VU/COP2 0x7fbe0080
  // 0x001760dc: VU/COP2 0x7fb70070
}
