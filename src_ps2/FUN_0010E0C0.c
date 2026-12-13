// Tenchu Wrath of Heaven PS2 - FUN_0010E0C0 size 64
int FUN_0010E0C0(){
  // 0x0010e0c0: addiu $sp, $sp, -32
  // 0x0010e0c4: daddu $v0, $a1, $zero // 64-bit PS2
  // 0x0010e0c8: andi $a2, $a2, 0xffff
  // 0x0010e0cc: sw $a0, 0($sp)
  // 0x0010e0d0: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010e0d4: daddu $a1, $sp, $zero // 64-bit PS2
  // 0x0010e0d8: sw $v0, 4($sp)
  // 0x0010e0dc: addiu $a0, $zero, -6
  // 0x0010e0e0: jal 0x0010d390
  // 0x0010e0e4: sw $a2, 8($sp)
  // 0x0010e0e8: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x0010e0ec: jr $ra
  // 0x0010e0f0: addiu $sp, $sp, 32
  // 0x0010e0f4: nop
  // 0x0010e0f8: sll $a1, $a1, 24
  // 0x0010e0fc: addiu $sp, $sp, -32
}
