// Tenchu Wrath of Heaven PS2 - FUN_00122F88 size 64
int FUN_00122F88(){
  // 0x00122f88: addiu $sp, $sp, -64
  // 0x00122f8c: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00122f90: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00122f94: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00122f98: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00122f9c: daddu $s2, $zero, $zero // 64-bit PS2
  // 0x00122fa0: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00122fa4: unknown op=0x0b raw=0x2e220020
  // 0x00122fa8: bne $v0, $zero, -> 0x00122fc0
  // 0x00122fac: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00122fb0: addiu $v1, $zero, 22
  // 0x00122fb4: addiu $v0, $zero, -1
  // 0x00122fb8: beq $zero, $zero, -> 0x00123060
  // 0x00122fbc: sw $v1, 0($s0)
  // 0x00122fc0: lw $a0, 468($s0)
  // 0x00122fc4: bne $a0, $zero, -> 0x00122fe4
}
