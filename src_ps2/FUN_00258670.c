// Tenchu Wrath of Heaven PS2 - FUN_00258670 size 64
int FUN_00258670(){
  // 0x00258670: addiu $sp, $sp, -96
  // 0x00258674: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00258678: VU/COP2 0x7fb10010
  // 0x0025867c: VU/COP2 0x7fb00000
  // 0x00258680: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00258684: lui $a0, 0x0026
  // 0x00258688: addiu $a0, $a0, -31456
  // 0x0025868c: addiu $a1, $zero, 7000
  // 0x00258690: addiu $a2, $zero, 608
  // 0x00258694: lui $a3, 0x0047
  // 0x00258698: addiu $a3, $a3, 2936
  // 0x0025869c: jal 0x002e37c0
  // 0x002586a0: nop
  // 0x002586a4: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x002586a8: sw $s1, 596($v0)
  // 0x002586ac: unknown op=0x29 raw=0xa44000a0
}
