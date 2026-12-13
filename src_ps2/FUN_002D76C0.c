// Tenchu Wrath of Heaven PS2 - FUN_002D76C0 size 64
int FUN_002D76C0(){
  // 0x002d76c0: addiu $sp, $sp, -48
  // 0x002d76c4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002d76c8: VU/COP2 0x7fb10010
  // 0x002d76cc: VU/COP2 0x7fb00000
  // 0x002d76d0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002d76d4: lui $a0, 0x002d
  // 0x002d76d8: addiu $a0, $a0, 30608
  // 0x002d76dc: addiu $a1, $zero, 16
  // 0x002d76e0: addiu $a2, $zero, 240
  // 0x002d76e4: lui $a3, 0x0047
  // 0x002d76e8: addiu $a3, $a3, 24928
  // 0x002d76ec: jal 0x002e37c0
  // 0x002d76f0: nop
  // 0x002d76f4: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x002d76f8: unknown op=0x29 raw=0xa4400020
  // 0x002d76fc: unknown op=0x28 raw=0xa0400031
}
