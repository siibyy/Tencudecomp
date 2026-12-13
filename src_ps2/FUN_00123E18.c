// Tenchu Wrath of Heaven PS2 - FUN_00123E18 size 64
int FUN_00123E18(){
  // 0x00123e18: addiu $sp, $sp, -32
  // 0x00123e1c: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00123e20: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00123e24: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00123e28: lw $v0, 8($s0)
  // 0x00123e2c: bne $v0, $zero, -> 0x00123e3c
  // 0x00123e30: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00123e34: beq $zero, $zero, -> 0x00123e4c
  // 0x00123e38: sw $zero, 4($s0)
  // 0x00123e3c: jal 0x00120630
  // 0x00123e40: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x00123e44: sw $zero, 4($s0)
  // 0x00123e48: sw $zero, 8($s0)
  // 0x00123e4c: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00123e50: ld $s0, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00123e54: jr $ra
}
