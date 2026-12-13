// Tenchu Wrath of Heaven PS2 - FUN_00103010 size 64
int FUN_00103010(){
  // 0x00103010: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00103014: addiu $v0, $zero, 1
  // 0x00103018: bne $a0, $v0, -> 0x0010303c
  // 0x0010301c: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00103020: jal 0x00103048
  // 0x00103024: nop
  // 0x00103028: lui $v1, 0x1000
  // 0x0010302c: ori $v0, $v0, 0x0004
  // 0x00103030: ori $v1, $v1, 0x3010
  // 0x00103034: sw $v0, 0($v1)
  // 0x00103038: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0010303c: jr $ra
  // 0x00103040: addiu $sp, $sp, 16
  // 0x00103044: nop
  // 0x00103048: lui $v1, 0x1000
  // 0x0010304c: ori $v1, $v1, 0x3020
}
