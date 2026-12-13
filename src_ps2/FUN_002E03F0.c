// Tenchu Wrath of Heaven PS2 - FUN_002E03F0 size 64
int FUN_002E03F0(){
  // 0x002e03f0: addiu $sp, $sp, -32
  // 0x002e03f4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002e03f8: VU/COP2 0x7fb00000
  // 0x002e03fc: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002e0400: jal 0x002a5210
  // 0x002e0404: nop
  // 0x002e0408: andi $a0, $v0, 0x00ff
  // 0x002e040c: addiu $v1, $zero, 11
  // 0x002e0410: bne $a0, $v1, -> 0x002e046c
  // 0x002e0414: nop
  // 0x002e0418: lui $a0, 0x002e
  // 0x002e041c: addiu $a0, $a0, 1152
  // 0x002e0420: addiu $a1, $zero, 23000
  // 0x002e0424: addiu $a2, $zero, 256
  // 0x002e0428: lui $a3, 0x0047
  // 0x002e042c: addiu $a3, $a3, 25248
}
