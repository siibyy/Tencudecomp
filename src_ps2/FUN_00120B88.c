// Tenchu Wrath of Heaven PS2 - FUN_00120B88 size 64
int FUN_00120B88(){
  // 0x00120b88: lui $v0, 0x0038
  // 0x00120b8c: addiu $sp, $sp, -16
  // 0x00120b90: lw $a0, -9604($v0)
  // 0x00120b94: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00120b98: jal 0x00120b48
  // 0x00120b9c: nop
  // 0x00120ba0: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00120ba4: jr $ra
  // 0x00120ba8: addiu $sp, $sp, 16
  // 0x00120bac: nop
  // 0x00120bb0: addiu $sp, $sp, -48
  // 0x00120bb4: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00120bb8: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00120bbc: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00120bc0: daddu $a0, $a1, $zero // 64-bit PS2
  // 0x00120bc4: lui $s1, 0x0187
}
