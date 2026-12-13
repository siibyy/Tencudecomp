// Tenchu Wrath of Heaven PS2 - FUN_0010BD38 size 64
int FUN_0010BD38(){
  // 0x0010bd38: unknown op=0x00 raw=0x00051103
  // 0x0010bd3c: unknown op=0x00 raw=0x00061903
  // 0x0010bd40: sw $v0, 12($a0)
  // 0x0010bd44: sw $v1, 16($a0)
  // 0x0010bd48: addiu $v0, $zero, 1
  // 0x0010bd4c: sw $a1, 4($a0)
  // 0x0010bd50: jr $ra
  // 0x0010bd54: sw $a2, 8($a0)
  // 0x0010bd58: addiu $sp, $sp, -32
  // 0x0010bd5c: addiu $a1, $zero, 32
  // 0x0010bd60: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010bd64: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0010bd68: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010bd6c: jal 0x00107e58
  // 0x0010bd70: sw $zero, 212($s0)
  // 0x0010bd74: daddu $v1, $v0, $zero // 64-bit PS2
}
