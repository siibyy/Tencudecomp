// Tenchu Wrath of Heaven PS2 - FUN_00108640 size 64
int FUN_00108640(){
  // 0x00108640: addiu $sp, $sp, -32
  // 0x00108644: addiu $v1, $zero, 1
  // 0x00108648: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010864c: addiu $a1, $zero, 1
  // 0x00108650: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00108654: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00108658: sw $zero, 232($s0)
  // 0x0010865c: lw $v0, 2128($s0)
  // 0x00108660: sw $v1, 2132($s0)
  // 0x00108664: addiu $v0, $v0, 1
  // 0x00108668: jal 0x00107e58
  // 0x0010866c: sw $v0, 2124($s0)
  // 0x00108670: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00108674: jal 0x00107e58
  // 0x00108678: addiu $a1, $zero, 5
  // 0x0010867c: daddu $a0, $s0, $zero // 64-bit PS2
}
