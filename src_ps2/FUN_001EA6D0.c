// Tenchu Wrath of Heaven PS2 - FUN_001EA6D0 size 64
int FUN_001EA6D0(){
  // 0x001ea6d0: addiu $sp, $sp, -48
  // 0x001ea6d4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001ea6d8: VU/COP2 0x7fb10010
  // 0x001ea6dc: VU/COP2 0x7fb00000
  // 0x001ea6e0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001ea6e4: lui $a0, 0x001f
  // 0x001ea6e8: addiu $a0, $a0, -22688
  // 0x001ea6ec: addiu $a1, $zero, 23000
  // 0x001ea6f0: addiu $a2, $zero, 40
  // 0x001ea6f4: lui $a3, 0x0047
  // 0x001ea6f8: addiu $a3, $a3, -1632
  // 0x001ea6fc: jal 0x002e37c0
  // 0x001ea700: nop
  // 0x001ea704: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x001ea708: beq $s0, $zero, -> 0x001ea73c
  // 0x001ea70c: nop
}
