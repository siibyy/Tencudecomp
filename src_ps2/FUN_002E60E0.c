// Tenchu Wrath of Heaven PS2 - FUN_002E60E0 size 64
int FUN_002E60E0(){
  // 0x002e60e0: addiu $sp, $sp, -112
  // 0x002e60e4: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x002e60e8: VU/COP2 0x7fb50050
  // 0x002e60ec: VU/COP2 0x7fb40040
  // 0x002e60f0: VU/COP2 0x7fb30030
  // 0x002e60f4: VU/COP2 0x7fb20020
  // 0x002e60f8: VU/COP2 0x7fb10010
  // 0x002e60fc: VU/COP2 0x7fb00000
  // 0x002e6100: daddu $s2, $zero, $zero // 64-bit PS2
  // 0x002e6104: beq $zero, $zero, -> 0x002e6580
  // 0x002e6108: nop
  // 0x002e610c: sll $v0, $s2, 1
  // 0x002e6110: addu $v0, $v0, $s2
  // 0x002e6114: sll $v1, $v0, 6
  // 0x002e6118: lui $v0, 0x0187
  // 0x002e611c: addiu $v0, $v0, 10400
}
