// Tenchu Wrath of Heaven PS2 - FUN_001D4950 size 64
int FUN_001D4950(){
  // 0x001d4950: addiu $sp, $sp, -64
  // 0x001d4954: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001d4958: VU/COP2 0x7fb20020
  // 0x001d495c: VU/COP2 0x7fb10010
  // 0x001d4960: VU/COP2 0x7fb00000
  // 0x001d4964: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001d4968: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001d496c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x001d4970: lui $a0, 0x001d
  // 0x001d4974: addiu $a0, $a0, 19760
  // 0x001d4978: addiu $a1, $zero, 23000
  // 0x001d497c: addiu $a2, $zero, 1792
  // 0x001d4980: lui $a3, 0x0047
  // 0x001d4984: addiu $a3, $a3, -1984
  // 0x001d4988: jal 0x002e37c0
  // 0x001d498c: nop
}
