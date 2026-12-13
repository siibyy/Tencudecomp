// Tenchu Wrath of Heaven PS2 - FUN_002FE210 size 64
int FUN_002FE210(){
  // 0x002fe210: lw $v0, 168($a0)
  // 0x002fe214: jr $ra
  // 0x002fe218: nop
  // 0x002fe21c: nop
  // 0x002fe220: lw $v0, 168($a0)
  // 0x002fe224: sw $a1, 168($a0)
  // 0x002fe228: jr $ra
  // 0x002fe22c: nop
  // 0x002fe230: addiu $sp, $sp, -48
  // 0x002fe234: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002fe238: sd $a1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002fe23c: sd $a2, 24($sp) // PS2 64-bit Store Doubleword
  // 0x002fe240: lw $v0, 72($a0)
  // 0x002fe244: unknown op=0x00 raw=0x00e21023
  // 0x002fe248: sw $v0, 32($sp)
  // 0x002fe24c: sw $t0, 36($sp)
}
