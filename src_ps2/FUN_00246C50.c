// Tenchu Wrath of Heaven PS2 - FUN_00246C50 size 64
int FUN_00246C50(){
  // 0x00246c50: addiu $sp, $sp, -16
  // 0x00246c54: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00246c58: addiu $a0, $zero, 1
  // 0x00246c5c: unknown op=0x29 raw=0xa7849034
  // 0x00246c60: jal 0x00246c80
  // 0x00246c64: nop
  // 0x00246c68: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00246c6c: addiu $sp, $sp, 16
  // 0x00246c70: jr $ra
  // 0x00246c74: nop
  // 0x00246c78: nop
  // 0x00246c7c: nop
  // 0x00246c80: addiu $v1, $zero, 1
  // 0x00246c84: bne $a0, $v1, -> 0x00246ca0
  // 0x00246c88: nop
  // 0x00246c8c: unknown op=0x29 raw=0xa7839030
}
