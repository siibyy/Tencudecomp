// Tenchu Wrath of Heaven PS2 - FUN_00259E10 size 64
int FUN_00259E10(){
  // 0x00259e10: addiu $sp, $sp, -16
  // 0x00259e14: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00259e18: lui $at, 0x0183
  // 0x00259e1c: lw $v0, 1840($at)
  // 0x00259e20: beq $v0, $zero, -> 0x00259e38
  // 0x00259e24: nop
  // 0x00259e28: jalr $ra, $v0
  // 0x00259e2c: nop
  // 0x00259e30: beq $zero, $zero, -> 0x00259e3c
  // 0x00259e34: nop
  // 0x00259e38: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00259e3c: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00259e40: addiu $sp, $sp, 16
  // 0x00259e44: jr $ra
  // 0x00259e48: nop
  // 0x00259e4c: nop
}
