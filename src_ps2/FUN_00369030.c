// Tenchu Wrath of Heaven PS2 - FUN_00369030 size 64
int FUN_00369030(){
  // 0x00369030: addiu $v1, $zero, 1
  // 0x00369034: unknown op=0x29 raw=0xa4830020
  // 0x00369038: jr $ra
  // 0x0036903c: nop
  // 0x00369040: addiu $sp, $sp, -16
  // 0x00369044: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00369048: lw $v0, -28456($gp)
  // 0x0036904c: andi $v0, $v0, 0x0001
  // 0x00369050: bne $v0, $zero, -> 0x00369064
  // 0x00369054: nop
  // 0x00369058: unknown op=0x21 raw=0x84820020
  // 0x0036905c: beq $v0, $zero, -> 0x00369078
  // 0x00369060: nop
  // 0x00369064: sw $zero, -27556($gp)
  // 0x00369068: jal 0x002e3880
  // 0x0036906c: nop
}
