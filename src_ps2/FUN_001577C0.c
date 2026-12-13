// Tenchu Wrath of Heaven PS2 - FUN_001577C0 size 64
int FUN_001577C0(){
  // 0x001577c0: addiu $sp, $sp, -16
  // 0x001577c4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001577c8: lw $a0, 1552($a0)
  // 0x001577cc: jal 0x002e5390
  // 0x001577d0: nop
  // 0x001577d4: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x001577d8: addiu $sp, $sp, 16
  // 0x001577dc: jr $ra
  // 0x001577e0: nop
  // 0x001577e4: nop
  // 0x001577e8: nop
  // 0x001577ec: nop
  // 0x001577f0: addiu $sp, $sp, -96
  // 0x001577f4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001577f8: VU/COP2 0x7fb00000
  // 0x001577fc: daddu $s0, $a0, $zero // 64-bit PS2
}
