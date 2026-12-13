// Tenchu Wrath of Heaven PS2 - FUN_002E6E40 size 64
int FUN_002E6E40(){
  // 0x002e6e40: andi $v0, $a1, 0x00ff
  // 0x002e6e44: sll $v0, $v0, 2
  // 0x002e6e48: addu $v0, $v0, $a0
  // 0x002e6e4c: unknown op=0x31 raw=0xc4402278
  // 0x002e6e50: unknown op=0x11 raw=0x46006002
  // 0x002e6e54: jr $ra
  // 0x002e6e58: nop
  // 0x002e6e5c: nop
  // 0x002e6e60: addiu $sp, $sp, -32
  // 0x002e6e64: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002e6e68: VU/COP2 0x7fb00000
  // 0x002e6e6c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002e6e70: unknown op=0x29 raw=0xa4800004
  // 0x002e6e74: jal 0x001515a0
  // 0x002e6e78: nop
  // 0x002e6e7c: lui $v0, 0x4000
}
