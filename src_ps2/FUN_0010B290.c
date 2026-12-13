// Tenchu Wrath of Heaven PS2 - FUN_0010B290 size 64
int FUN_0010B290(){
  // 0x0010b290: lw $v1, 64($a0)
  // 0x0010b294: lw $v0, 4($v1)
  // 0x0010b298: jr $ra
  // 0x0010b29c: unknown op=0x0b raw=0x2c420001
  // 0x0010b2a0: addiu $sp, $sp, -32
  // 0x0010b2a4: daddu $v0, $a0, $zero // 64-bit PS2
  // 0x0010b2a8: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010b2ac: addiu $v1, $zero, -1
  // 0x0010b2b0: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010b2b4: lw $s0, 64($v0)
  // 0x0010b2b8: sw $zero, 0($s0)
  // 0x0010b2bc: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0010b2c0: sw $zero, 4($s0)
  // 0x0010b2c4: sw $zero, 8($s0)
  // 0x0010b2c8: sw $zero, 8($v0)
  // 0x0010b2cc: sw $zero, 172($s0)
}
