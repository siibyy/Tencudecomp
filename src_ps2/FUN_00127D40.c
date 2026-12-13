// Tenchu Wrath of Heaven PS2 - FUN_00127D40 size 64
int FUN_00127D40(){
  // 0x00127d40: addiu $sp, $sp, -48
  // 0x00127d44: addiu $v0, $zero, 3
  // 0x00127d48: srl $v1, $a0, 31
  // 0x00127d4c: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00127d50: sw $v0, 0($sp)
  // 0x00127d54: bne $a0, $zero, -> 0x00127d68
  // 0x00127d58: sw $v1, 4($sp)
  // 0x00127d5c: addiu $v0, $zero, 2
  // 0x00127d60: beq $zero, $zero, -> 0x00127de4
  // 0x00127d64: sw $v0, 0($sp)
  // 0x00127d68: addiu $v0, $zero, 60
  // 0x00127d6c: beq $v1, $zero, -> 0x00127d98
  // 0x00127d70: sw $v0, 8($sp)
  // 0x00127d74: lui $v0, 0x8000
  // 0x00127d78: bne $a0, $v0, -> 0x00127d90
  // 0x00127d7c: unknown op=0x00 raw=0x00041023
}
