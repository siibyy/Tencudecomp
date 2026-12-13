// Tenchu Wrath of Heaven PS2 - FUN_002352A0 size 64
int FUN_002352A0(){
  // 0x002352a0: unknown op=0x29 raw=0xa485057e
  // 0x002352a4: jr $ra
  // 0x002352a8: nop
  // 0x002352ac: nop
  // 0x002352b0: unknown op=0x29 raw=0xa485057e
  // 0x002352b4: unknown op=0x28 raw=0xa080055b
  // 0x002352b8: jr $ra
  // 0x002352bc: nop
  // 0x002352c0: addiu $sp, $sp, -32
  // 0x002352c4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002352c8: VU/COP2 0x7fb00000
  // 0x002352cc: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002352d0: lw $v0, 808($a0)
  // 0x002352d4: unknown op=0x21 raw=0x8443005c
  // 0x002352d8: addiu $v0, $zero, 2
  // 0x002352dc: bne $v1, $v0, -> 0x002352e8
}
