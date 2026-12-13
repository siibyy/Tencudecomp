// Tenchu Wrath of Heaven PS2 - FUN_0010E030 size 64
int FUN_0010E030(){
  // 0x0010e030: sll $a1, $a1, 24
  // 0x0010e034: addiu $sp, $sp, -32
  // 0x0010e038: unknown op=0x00 raw=0x00052e03
  // 0x0010e03c: sw $a0, 0($sp)
  // 0x0010e040: sw $a1, 4($sp)
  // 0x0010e044: addiu $a0, $zero, 3
  // 0x0010e048: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010e04c: jal 0x0010d390
  // 0x0010e050: daddu $a1, $sp, $zero // 64-bit PS2
  // 0x0010e054: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x0010e058: jr $ra
  // 0x0010e05c: addiu $sp, $sp, 32
  // 0x0010e060: addiu $sp, $sp, -32
  // 0x0010e064: sw $a0, 0($sp)
  // 0x0010e068: daddu $a1, $sp, $zero // 64-bit PS2
  // 0x0010e06c: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
}
