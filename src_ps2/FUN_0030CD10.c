// Tenchu Wrath of Heaven PS2 - FUN_0030CD10 size 64
int FUN_0030CD10(){
  // 0x0030cd10: addiu $sp, $sp, -48
  // 0x0030cd14: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0030cd18: VU/COP2 0x7fb10010
  // 0x0030cd1c: VU/COP2 0x7fb00000
  // 0x0030cd20: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0030cd24: lui $a0, 0x0031
  // 0x0030cd28: addiu $a0, $a0, -12928
  // 0x0030cd2c: addiu $a1, $zero, 23000
  // 0x0030cd30: addiu $a2, $zero, 352
  // 0x0030cd34: lui $a3, 0x0047
  // 0x0030cd38: addiu $a3, $a3, 27264
  // 0x0030cd3c: jal 0x002e37c0
  // 0x0030cd40: nop
  // 0x0030cd44: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x0030cd48: sw $zero, 40($v0)
  // 0x0030cd4c: sw $s1, 32($v0)
}
