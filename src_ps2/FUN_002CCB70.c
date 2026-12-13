// Tenchu Wrath of Heaven PS2 - FUN_002CCB70 size 64
int FUN_002CCB70(){
  // 0x002ccb70: addiu $sp, $sp, -16
  // 0x002ccb74: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002ccb78: daddu $a3, $a2, $zero // 64-bit PS2
  // 0x002ccb7c: daddu $a2, $a1, $zero // 64-bit PS2
  // 0x002ccb80: jal 0x002ccba0
  // 0x002ccb84: nop
  // 0x002ccb88: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002ccb8c: addiu $sp, $sp, 16
  // 0x002ccb90: jr $ra
  // 0x002ccb94: nop
  // 0x002ccb98: nop
  // 0x002ccb9c: nop
  // 0x002ccba0: addiu $sp, $sp, -16
  // 0x002ccba4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002ccba8: daddu $t3, $a2, $zero // 64-bit PS2
  // 0x002ccbac: andi $v0, $a3, 0x0004
}
