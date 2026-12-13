// Tenchu Wrath of Heaven PS2 - FUN_0023EF30 size 64
int FUN_0023EF30(){
  // 0x0023ef30: addiu $sp, $sp, -16
  // 0x0023ef34: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0023ef38: daddu $a3, $a2, $zero // 64-bit PS2
  // 0x0023ef3c: lui $a2, 0x0006
  // 0x0023ef40: jal 0x0023c440
  // 0x0023ef44: nop
  // 0x0023ef48: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0023ef4c: addiu $sp, $sp, 16
  // 0x0023ef50: jr $ra
  // 0x0023ef54: nop
  // 0x0023ef58: nop
  // 0x0023ef5c: nop
  // 0x0023ef60: addiu $sp, $sp, -32
  // 0x0023ef64: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0023ef68: VU/COP2 0x7fb00000
  // 0x0023ef6c: daddu $s0, $a0, $zero // 64-bit PS2
}
