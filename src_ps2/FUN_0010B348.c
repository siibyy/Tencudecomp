// Tenchu Wrath of Heaven PS2 - FUN_0010B348 size 64
int FUN_0010B348(){
  // 0x0010b348: lw $v0, 64($a0)
  // 0x0010b34c: sll $a1, $a1, 3
  // 0x0010b350: addiu $v1, $v0, 12
  // 0x0010b354: addu $v0, $v0, $a1
  // 0x0010b358: addu $v1, $v1, $a1
  // 0x0010b35c: sw $a3, 16($v0)
  // 0x0010b360: lw $v0, 0($v1)
  // 0x0010b364: jr $ra
  // 0x0010b368: sw $a2, 0($v1)
  // 0x0010b36c: nop
  // 0x0010b370: addiu $sp, $sp, -16
  // 0x0010b374: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x0010b378: beq $a0, $zero, -> 0x0010b3b0
  // 0x0010b37c: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010b380: lw $a2, 64($a0)
  // 0x0010b384: beq $a2, $zero, -> 0x0010b3b4
}
