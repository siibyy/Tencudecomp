// Tenchu Wrath of Heaven PS2 - FUN_0010B280 size 64
int FUN_0010B280(){
  // 0x0010b280: lw $v1, 64($a0)
  // 0x0010b284: jr $ra
  // 0x0010b288: lw $v0, 0($v1)
  // 0x0010b28c: nop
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
}
