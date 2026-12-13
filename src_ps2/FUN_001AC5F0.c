// Tenchu Wrath of Heaven PS2 - FUN_001AC5F0 size 64
int FUN_001AC5F0(){
  // 0x001ac5f0: addiu $sp, $sp, -16
  // 0x001ac5f4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001ac5f8: addiu $a1, $a0, 64
  // 0x001ac5fc: jal 0x001ac900
  // 0x001ac600: nop
  // 0x001ac604: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x001ac608: addiu $sp, $sp, 16
  // 0x001ac60c: jr $ra
  // 0x001ac610: nop
  // 0x001ac614: nop
  // 0x001ac618: nop
  // 0x001ac61c: nop
  // 0x001ac620: addiu $sp, $sp, -96
  // 0x001ac624: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001ac628: VU/COP2 0x7fb20030
  // 0x001ac62c: VU/COP2 0x7fb10020
}
