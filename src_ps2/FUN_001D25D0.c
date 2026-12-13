// Tenchu Wrath of Heaven PS2 - FUN_001D25D0 size 64
int FUN_001D25D0(){
  // 0x001d25d0: addiu $sp, $sp, -48
  // 0x001d25d4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001d25d8: VU/COP2 0x7fb10010
  // 0x001d25dc: VU/COP2 0x7fb00000
  // 0x001d25e0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001d25e4: lui $a0, 0x001d
  // 0x001d25e8: addiu $a0, $a0, 7264
  // 0x001d25ec: addiu $a1, $zero, 23000
  // 0x001d25f0: addiu $a2, $zero, 560
  // 0x001d25f4: lui $a3, 0x0047
  // 0x001d25f8: addiu $a3, $a3, -2040
  // 0x001d25fc: jal 0x002e37c0
  // 0x001d2600: nop
  // 0x001d2604: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x001d2608: beq $s0, $zero, -> 0x001d2674
  // 0x001d260c: nop
}
