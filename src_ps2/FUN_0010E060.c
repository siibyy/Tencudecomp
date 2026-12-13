// Tenchu Wrath of Heaven PS2 - FUN_0010E060 size 64
int FUN_0010E060(){
  // 0x0010e060: addiu $sp, $sp, -32
  // 0x0010e064: sw $a0, 0($sp)
  // 0x0010e068: daddu $a1, $sp, $zero // 64-bit PS2
  // 0x0010e06c: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010e070: jal 0x0010d390
  // 0x0010e074: addiu $a0, $zero, 4
  // 0x0010e078: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x0010e07c: jr $ra
  // 0x0010e080: addiu $sp, $sp, 32
  // 0x0010e084: nop
  // 0x0010e088: addiu $sp, $sp, -32
  // 0x0010e08c: daddu $v0, $a1, $zero // 64-bit PS2
  // 0x0010e090: andi $a2, $a2, 0xffff
  // 0x0010e094: sw $a0, 0($sp)
  // 0x0010e098: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010e09c: daddu $a1, $sp, $zero // 64-bit PS2
}
