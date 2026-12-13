// Tenchu Wrath of Heaven PS2 - FUN_001CB1C0 size 64
int FUN_001CB1C0(){
  // 0x001cb1c0: addiu $sp, $sp, -48
  // 0x001cb1c4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001cb1c8: VU/COP2 0x7fb10010
  // 0x001cb1cc: VU/COP2 0x7fb00000
  // 0x001cb1d0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001cb1d4: lui $a0, 0x001d
  // 0x001cb1d8: addiu $a0, $a0, -19840
  // 0x001cb1dc: addiu $a1, $zero, 7000
  // 0x001cb1e0: addiu $a2, $zero, 496
  // 0x001cb1e4: lui $a3, 0x0047
  // 0x001cb1e8: addiu $a3, $a3, -2112
  // 0x001cb1ec: jal 0x002e37c0
  // 0x001cb1f0: nop
  // 0x001cb1f4: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x001cb1f8: beq $s0, $zero, -> 0x001cb258
  // 0x001cb1fc: nop
}
