// Tenchu Wrath of Heaven PS2 - FUN_002CCDF0 size 64
int FUN_002CCDF0(){
  // 0x002ccdf0: addiu $sp, $sp, -16
  // 0x002ccdf4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002ccdf8: daddu $t0, $a3, $zero // 64-bit PS2
  // 0x002ccdfc: daddu $a3, $a2, $zero // 64-bit PS2
  // 0x002cce00: jal 0x002cce20
  // 0x002cce04: nop
  // 0x002cce08: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002cce0c: addiu $sp, $sp, 16
  // 0x002cce10: jr $ra
  // 0x002cce14: nop
  // 0x002cce18: nop
  // 0x002cce1c: nop
  // 0x002cce20: addiu $sp, $sp, -16
  // 0x002cce24: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002cce28: daddu $t2, $a3, $zero // 64-bit PS2
  // 0x002cce2c: andi $v0, $t0, 0x0004
}
