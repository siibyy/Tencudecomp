// Tenchu Wrath of Heaven PS2 - FUN_002D6410 size 64
int FUN_002D6410(){
  // 0x002d6410: addiu $sp, $sp, -48
  // 0x002d6414: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002d6418: VU/COP2 0x7fb10010
  // 0x002d641c: VU/COP2 0x7fb00000
  // 0x002d6420: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002d6424: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002d6428: lui $a0, 0x002d
  // 0x002d642c: addiu $a0, $a0, 25712
  // 0x002d6430: addiu $a1, $zero, 2048
  // 0x002d6434: addiu $a2, $zero, 416
  // 0x002d6438: lui $a3, 0x0047
  // 0x002d643c: addiu $a3, $a3, 24896
  // 0x002d6440: jal 0x002e37c0
  // 0x002d6444: nop
  // 0x002d6448: sw $zero, 32($v0)
  // 0x002d644c: sw $s1, 36($v0)
}
