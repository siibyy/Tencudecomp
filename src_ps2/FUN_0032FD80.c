// Tenchu Wrath of Heaven PS2 - FUN_0032FD80 size 64
int FUN_0032FD80(){
  // 0x0032fd80: addiu $sp, $sp, -64
  // 0x0032fd84: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0032fd88: VU/COP2 0x7fb20020
  // 0x0032fd8c: VU/COP2 0x7fb10010
  // 0x0032fd90: VU/COP2 0x7fb00000
  // 0x0032fd94: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0032fd98: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0032fd9c: lui $a0, 0x0033
  // 0x0032fda0: addiu $a0, $a0, -480
  // 0x0032fda4: addiu $a1, $zero, 23000
  // 0x0032fda8: addiu $a2, $zero, 112
  // 0x0032fdac: lui $a3, 0x0047
  // 0x0032fdb0: addiu $a3, $a3, 28520
  // 0x0032fdb4: jal 0x002e37c0
  // 0x0032fdb8: nop
  // 0x0032fdbc: daddu $s0, $v0, $zero // 64-bit PS2
}
