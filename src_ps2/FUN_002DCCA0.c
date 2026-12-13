// Tenchu Wrath of Heaven PS2 - FUN_002DCCA0 size 64
int FUN_002DCCA0(){
  // 0x002dcca0: lui $a1, 0x0187
  // 0x002dcca4: addiu $a1, $a1, 10256
  // 0x002dcca8: lui $at, 0x0187
  // 0x002dccac: lw $v1, 10264($at)
  // 0x002dccb0: sw $a1, 12($a0)
  // 0x002dccb4: sw $v1, 8($a0)
  // 0x002dccb8: lui $at, 0x0187
  // 0x002dccbc: sw $a0, 10264($at)
  // 0x002dccc0: sw $a0, 12($v1)
  // 0x002dccc4: jr $ra
  // 0x002dccc8: nop
  // 0x002dcccc: nop
  // 0x002dccd0: addiu $sp, $sp, -64
  // 0x002dccd4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002dccd8: VU/COP2 0x7fb10010
  // 0x002dccdc: VU/COP2 0x7fb00000
}
