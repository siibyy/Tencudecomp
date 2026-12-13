// Tenchu Wrath of Heaven PS2 - FUN_00120AA0 size 64
int FUN_00120AA0(){
  // 0x00120aa0: addiu $sp, $sp, -16
  // 0x00120aa4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00120aa8: jal 0x001234a0
  // 0x00120aac: nop
  // 0x00120ab0: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00120ab4: jr $ra
  // 0x00120ab8: addiu $sp, $sp, 16
  // 0x00120abc: nop
  // 0x00120ac0: addiu $sp, $sp, -80
  // 0x00120ac4: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00120ac8: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00120acc: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00120ad0: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00120ad4: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00120ad8: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00120adc: daddu $s0, $a2, $zero // 64-bit PS2
}
