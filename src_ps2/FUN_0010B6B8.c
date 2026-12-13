// Tenchu Wrath of Heaven PS2 - FUN_0010B6B8 size 64
int FUN_0010B6B8(){
  // 0x0010b6b8: addiu $sp, $sp, -80
  // 0x0010b6bc: addiu $v0, $zero, -1
  // 0x0010b6c0: sd $s3, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0010b6c4: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010b6c8: daddu $s3, $zero, $zero // 64-bit PS2
  // 0x0010b6cc: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0010b6d0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0010b6d4: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010b6d8: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010b6dc: beq $a2, $v0, -> 0x0010b6f0
  // 0x0010b6e0: lw $s0, 64($s1)
  // 0x0010b6e4: slt $v0, $a1, $a2 // 1 kalau rs < rt
  // 0x0010b6e8: beq $v0, $zero, -> 0x0010b72c
  // 0x0010b6ec: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0010b6f0: lw $v0, 8($s0)
  // 0x0010b6f4: bne $v0, $zero, -> 0x0010b708
}
