// Tenchu Wrath of Heaven PS2 - FUN_002F4010 size 64
int FUN_002F4010(){
  // 0x002f4010: addiu $sp, $sp, -16
  // 0x002f4014: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002f4018: bne $a0, $zero, -> 0x002f4034
  // 0x002f401c: nop
  // 0x002f4020: addiu $a0, $zero, 27
  // 0x002f4024: jal 0x002f2160
  // 0x002f4028: nop
  // 0x002f402c: beq $zero, $zero, -> 0x002f4040
  // 0x002f4030: nop
  // 0x002f4034: addiu $a0, $zero, 28
  // 0x002f4038: jal 0x002f2160
  // 0x002f403c: nop
  // 0x002f4040: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002f4044: addiu $sp, $sp, 16
  // 0x002f4048: jr $ra
  // 0x002f404c: nop
}
