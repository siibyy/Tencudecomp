// Tenchu Wrath of Heaven PS2 - FUN_0010C5D8 size 64
int FUN_0010C5D8(){
  // 0x0010c5d8: addiu $sp, $sp, -32
  // 0x0010c5dc: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010c5e0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0010c5e4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010c5e8: jal 0x0010c570
  // 0x0010c5ec: addiu $a0, $zero, 1
  // 0x0010c5f0: lui $v0, 0x1000
  // 0x0010c5f4: lui $a2, 0x1000
  // 0x0010c5f8: ori $v0, $v0, 0xb410
  // 0x0010c5fc: ori $a2, $a2, 0xb430
  // 0x0010c600: lw $v1, 0($v0)
  // 0x0010c604: lui $a0, 0x1000
  // 0x0010c608: ori $a0, $a0, 0xb420
  // 0x0010c60c: lui $a1, 0x1000
  // 0x0010c610: sw $v1, 0($s0)
  // 0x0010c614: ori $a1, $a1, 0xb400
}
