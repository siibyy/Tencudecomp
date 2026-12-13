// Tenchu Wrath of Heaven PS2 - FUN_002FE280 size 64
int FUN_002FE280(){
  // 0x002fe280: addiu $sp, $sp, -16
  // 0x002fe284: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002fe288: addiu $a0, $a0, 72
  // 0x002fe28c: jal 0x002fdaa0
  // 0x002fe290: nop
  // 0x002fe294: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002fe298: addiu $sp, $sp, 16
  // 0x002fe29c: jr $ra
  // 0x002fe2a0: nop
  // 0x002fe2a4: nop
  // 0x002fe2a8: nop
  // 0x002fe2ac: nop
  // 0x002fe2b0: addiu $sp, $sp, -64
  // 0x002fe2b4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002fe2b8: VU/COP2 0x7fb00000
  // 0x002fe2bc: daddu $s0, $a0, $zero // 64-bit PS2
}
