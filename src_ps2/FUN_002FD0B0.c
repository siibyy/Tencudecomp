// Tenchu Wrath of Heaven PS2 - FUN_002FD0B0 size 64
int FUN_002FD0B0(){
  // 0x002fd0b0: addiu $sp, $sp, -48
  // 0x002fd0b4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002fd0b8: VU/COP2 0x7fb10010
  // 0x002fd0bc: VU/COP2 0x7fb00000
  // 0x002fd0c0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002fd0c4: sw $zero, 12($a0)
  // 0x002fd0c8: sw $zero, 16($a0)
  // 0x002fd0cc: sw $zero, 20($a0)
  // 0x002fd0d0: addiu $v0, $zero, 1
  // 0x002fd0d4: sw $v0, 68($a0)
  // 0x002fd0d8: sw $zero, 88($a0)
  // 0x002fd0dc: sw $zero, 92($a0)
  // 0x002fd0e0: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002fd0e4: beq $zero, $zero, -> 0x002fd130
  // 0x002fd0e8: nop
  // 0x002fd0ec: addiu $v1, $zero, -1
}
