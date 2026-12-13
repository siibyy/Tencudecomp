// Tenchu Wrath of Heaven PS2 - FUN_001E16E0 size 64
int FUN_001E16E0(){
  // 0x001e16e0: addiu $sp, $sp, -48
  // 0x001e16e4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001e16e8: VU/COP2 0x7fb10010
  // 0x001e16ec: VU/COP2 0x7fb00000
  // 0x001e16f0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001e16f4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001e16f8: lui $a0, 0x001e
  // 0x001e16fc: addiu $a0, $a0, 6032
  // 0x001e1700: addiu $a1, $zero, 23000
  // 0x001e1704: addiu $a2, $zero, 1360
  // 0x001e1708: lui $a3, 0x0047
  // 0x001e170c: addiu $a3, $a3, -1736
  // 0x001e1710: jal 0x002e37c0
  // 0x001e1714: nop
  // 0x001e1718: beq $v0, $zero, -> 0x001e176c
  // 0x001e171c: nop
}
