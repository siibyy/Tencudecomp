// Tenchu Wrath of Heaven PS2 - FUN_0010E088 size 64
int FUN_0010E088(){
  // 0x0010e088: addiu $sp, $sp, -32
  // 0x0010e08c: daddu $v0, $a1, $zero // 64-bit PS2
  // 0x0010e090: andi $a2, $a2, 0xffff
  // 0x0010e094: sw $a0, 0($sp)
  // 0x0010e098: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010e09c: daddu $a1, $sp, $zero // 64-bit PS2
  // 0x0010e0a0: sw $v0, 4($sp)
  // 0x0010e0a4: addiu $a0, $zero, -5
  // 0x0010e0a8: jal 0x0010d390
  // 0x0010e0ac: sw $a2, 8($sp)
  // 0x0010e0b0: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x0010e0b4: jr $ra
  // 0x0010e0b8: addiu $sp, $sp, 32
  // 0x0010e0bc: nop
  // 0x0010e0c0: addiu $sp, $sp, -32
  // 0x0010e0c4: daddu $v0, $a1, $zero // 64-bit PS2
}
