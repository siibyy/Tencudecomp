// Tenchu Wrath of Heaven PS2 - FUN_0017D710 size 64
int FUN_0017D710(){
  // 0x0017d710: lui $v0, 0x4400
  // 0x0017d714: unknown op=0x00 raw=0x0002183c
  // 0x0017d718: addiu $v0, $zero, 1
  // 0x0017d71c: or $v0, $v0, $v1
  // 0x0017d720: sd $v0, 0($a0) // PS2 64-bit Store Doubleword
  // 0x0017d724: addiu $v0, $zero, 21776
  // 0x0017d728: sd $v0, 8($a0) // PS2 64-bit Store Doubleword
  // 0x0017d72c: addiu $v0, $a0, 16
  // 0x0017d730: jr $ra
  // 0x0017d734: nop
  // 0x0017d738: nop
  // 0x0017d73c: nop
  // 0x0017d740: addiu $sp, $sp, -16
  // 0x0017d744: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0017d748: lui $a0, 0x0018
  // 0x0017d74c: addiu $a0, $a0, -10320
}
