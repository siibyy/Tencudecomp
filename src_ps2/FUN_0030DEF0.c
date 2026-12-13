// Tenchu Wrath of Heaven PS2 - FUN_0030DEF0 size 64
int FUN_0030DEF0(){
  // 0x0030def0: addiu $sp, $sp, -48
  // 0x0030def4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0030def8: VU/COP2 0x7fb10010
  // 0x0030defc: VU/COP2 0x7fb00000
  // 0x0030df00: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0030df04: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0030df08: lui $a0, 0x0031
  // 0x0030df0c: addiu $a0, $a0, -8368
  // 0x0030df10: addiu $a1, $zero, 23000
  // 0x0030df14: addiu $a2, $zero, 352
  // 0x0030df18: lui $a3, 0x0047
  // 0x0030df1c: addiu $a3, $a3, 27304
  // 0x0030df20: jal 0x002e37c0
  // 0x0030df24: nop
  // 0x0030df28: sw $zero, 40($v0)
  // 0x0030df2c: sw $zero, 0($s1)
}
