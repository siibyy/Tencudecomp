// Tenchu Wrath of Heaven PS2 - FUN_00318D50 size 64
int FUN_00318D50(){
  // 0x00318d50: addiu $sp, $sp, -16
  // 0x00318d54: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00318d58: unknown op=0x21 raw=0x87839004
  // 0x00318d5c: addiu $v0, $zero, 6
  // 0x00318d60: beq $v1, $v0, -> 0x00318d94
  // 0x00318d64: nop
  // 0x00318d68: addiu $v0, $zero, 3
  // 0x00318d6c: beq $v1, $v0, -> 0x00318d80
  // 0x00318d70: nop
  // 0x00318d74: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00318d78: beq $zero, $zero, -> 0x00318da8
  // 0x00318d7c: nop
  // 0x00318d80: lui $a0, 0x0045
  // 0x00318d84: addiu $a0, $a0, -13568
  // 0x00318d88: addiu $a1, $zero, 2
  // 0x00318d8c: beq $zero, $zero, -> 0x00318da0
}
