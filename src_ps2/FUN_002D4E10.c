// Tenchu Wrath of Heaven PS2 - FUN_002D4E10 size 64
int FUN_002D4E10(){
  // 0x002d4e10: lw $v1, 16($a1)
  // 0x002d4e14: bne $v1, $a0, -> 0x002d4e40
  // 0x002d4e18: nop
  // 0x002d4e1c: addiu $v0, $zero, 10032
  // 0x002d4e20: beq $v1, $v0, -> 0x002d4e34
  // 0x002d4e24: nop
  // 0x002d4e28: addiu $v0, $zero, 10047
  // 0x002d4e2c: bne $v1, $v0, -> 0x002d4e40
  // 0x002d4e30: nop
  // 0x002d4e34: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002d4e38: beq $zero, $zero, -> 0x002d4ed4
  // 0x002d4e3c: nop
  // 0x002d4e40: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x002d4e44: beq $zero, $zero, -> 0x002d4ebc
  // 0x002d4e48: nop
  // 0x002d4e4c: sll $v0, $a3, 2
}
