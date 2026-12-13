// Tenchu Wrath of Heaven PS2 - FUN_002C31D0 size 64
int FUN_002C31D0(){
  // 0x002c31d0: addiu $sp, $sp, -64
  // 0x002c31d4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002c31d8: VU/COP2 0x7fb20020
  // 0x002c31dc: VU/COP2 0x7fb10010
  // 0x002c31e0: VU/COP2 0x7fb00000
  // 0x002c31e4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002c31e8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002c31ec: lui $a0, 0x002c
  // 0x002c31f0: addiu $a0, $a0, 13120
  // 0x002c31f4: addiu $a1, $zero, 23000
  // 0x002c31f8: addiu $a2, $zero, 272
  // 0x002c31fc: lui $a3, 0x0047
  // 0x002c3200: addiu $a3, $a3, 7968
  // 0x002c3204: jal 0x002e37c0
  // 0x002c3208: nop
  // 0x002c320c: daddu $s0, $v0, $zero // 64-bit PS2
}
