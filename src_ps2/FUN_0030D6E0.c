// Tenchu Wrath of Heaven PS2 - FUN_0030D6E0 size 64
int FUN_0030D6E0(){
  // 0x0030d6e0: addiu $sp, $sp, -32
  // 0x0030d6e4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0030d6e8: VU/COP2 0x7fb00000
  // 0x0030d6ec: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0030d6f0: lui $a0, 0x0031
  // 0x0030d6f4: addiu $a0, $a0, -10448
  // 0x0030d6f8: addiu $a1, $zero, 23000
  // 0x0030d6fc: addiu $a2, $zero, 352
  // 0x0030d700: lui $a3, 0x0047
  // 0x0030d704: addiu $a3, $a3, 27288
  // 0x0030d708: jal 0x002e37c0
  // 0x0030d70c: nop
  // 0x0030d710: sw $zero, 40($v0)
  // 0x0030d714: sw $zero, 0($s0)
  // 0x0030d718: sw $s0, 32($v0)
  // 0x0030d71c: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
}
