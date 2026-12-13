// Tenchu Wrath of Heaven PS2 - FUN_001104A8 size 64
int FUN_001104A8(){
  // 0x001104a8: addiu $sp, $sp, -48
  // 0x001104ac: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001104b0: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001104b4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001104b8: jal 0x00115ba0
  // 0x001104bc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001104c0: lw $s1, 12($s0)
  // 0x001104c4: bnel $s1, $zero, -> 0x001104d4
  // 0x001104c8: lw $v1, 60($s1)
  // 0x001104cc: beq $zero, $zero, -> 0x001104e0
  // 0x001104d0: sw $zero, 4($s0)
  // 0x001104d4: addiu $v0, $zero, 1
  // 0x001104d8: sw $v0, 4($s0)
  // 0x001104dc: sw $v1, 12($s0)
  // 0x001104e0: jal 0x00115be8
  // 0x001104e4: nop
}
