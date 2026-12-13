// Tenchu Wrath of Heaven PS2 - FUN_002D2020 size 64
int FUN_002D2020(){
  // 0x002d2020: addiu $sp, $sp, -16
  // 0x002d2024: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002d2028: unknown op=0x29 raw=0xa780939c
  // 0x002d202c: unknown op=0x29 raw=0xa78093a0
  // 0x002d2030: unknown op=0x29 raw=0xa7808fdc
  // 0x002d2034: lui $a0, 0x0187
  // 0x002d2038: addiu $a0, $a0, 4224
  // 0x002d203c: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002d2040: addiu $a2, $zero, 4096
  // 0x002d2044: jal 0x00121cd8
  // 0x002d2048: nop
  // 0x002d204c: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002d2050: addiu $sp, $sp, 16
  // 0x002d2054: jr $ra
  // 0x002d2058: nop
  // 0x002d205c: nop
}
