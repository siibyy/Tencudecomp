// Tenchu Wrath of Heaven PS2 - FUN_00117B88 size 64
int FUN_00117B88(){
  // 0x00117b88: addiu $sp, $sp, -80
  // 0x00117b8c: addiu $v0, $zero, 1
  // 0x00117b90: sd $s1, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00117b94: andi $s1, $a0, 0xffff
  // 0x00117b98: sd $s0, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00117b9c: sw $v0, 4($sp)
  // 0x00117ba0: sw $zero, 8($sp)
  // 0x00117ba4: sw $zero, 20($sp)
  // 0x00117ba8: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00117bac: jal 0x0010cf60
  // 0x00117bb0: daddu $a0, $sp, $zero // 64-bit PS2
  // 0x00117bb4: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x00117bb8: lui $a1, 0x0011
  // 0x00117bbc: daddu $a2, $s0, $zero // 64-bit PS2
  // 0x00117bc0: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x00117bc4: jal 0x0010cce0
}
