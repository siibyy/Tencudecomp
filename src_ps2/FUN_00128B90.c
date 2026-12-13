// Tenchu Wrath of Heaven PS2 - FUN_00128B90 size 64
int FUN_00128B90(){
  // 0x00128b90: addiu $sp, $sp, -48
  // 0x00128b94: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00128b98: addiu $a0, $sp, 16
  // 0x00128b9c: unknown op=0x39 raw=0xe7ac0010
  // 0x00128ba0: jal 0x00128100
  // 0x00128ba4: daddu $a1, $sp, $zero // 64-bit PS2
  // 0x00128ba8: lw $a3, 12($sp)
  // 0x00128bac: lw $a0, 0($sp)
  // 0x00128bb0: unknown op=0x00 raw=0x0007383c
  // 0x00128bb4: lw $a1, 4($sp)
  // 0x00128bb8: lw $a2, 8($sp)
  // 0x00128bbc: jal 0x00127f68
  // 0x00128bc0: unknown op=0x00 raw=0x000738ba
  // 0x00128bc4: ld $ra, 32($sp) // PS2 64-bit Load Doubleword
  // 0x00128bc8: jr $ra
  // 0x00128bcc: addiu $sp, $sp, 48
}
