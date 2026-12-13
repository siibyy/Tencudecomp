// Tenchu Wrath of Heaven PS2 - FUN_001B05F0 size 64
int FUN_001B05F0(){
  // 0x001b05f0: addiu $sp, $sp, -144
  // 0x001b05f4: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x001b05f8: VU/COP2 0x7fb50050
  // 0x001b05fc: VU/COP2 0x7fb40040
  // 0x001b0600: VU/COP2 0x7fb30030
  // 0x001b0604: VU/COP2 0x7fb20020
  // 0x001b0608: VU/COP2 0x7fb10010
  // 0x001b060c: VU/COP2 0x7fb00000
  // 0x001b0610: unknown op=0x21 raw=0x87849004
  // 0x001b0614: addiu $v1, $zero, 6
  // 0x001b0618: bne $a0, $v1, -> 0x001b0730
  // 0x001b061c: nop
  // 0x001b0620: lui $v0, 0x451b
  // 0x001b0624: ori $v0, $v0, 0x5000
  // 0x001b0628: sw $v0, 112($sp)
  // 0x001b062c: lui $v0, 0xc5c1
}
