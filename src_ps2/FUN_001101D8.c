// Tenchu Wrath of Heaven PS2 - FUN_001101D8 size 64
int FUN_001101D8(){
  // 0x001101d8: lw $a1, 0($a0)
  // 0x001101dc: beq $a1, $zero, -> 0x00110204
  // 0x001101e0: nop
  // 0x001101e4: lw $v1, 4($a0)
  // 0x001101e8: lw $v0, 24($a1)
  // 0x001101ec: bne $v1, $v0, -> 0x00110204
  // 0x001101f0: nop
  // 0x001101f4: lw $v0, 16($a1)
  // 0x001101f8: andi $v0, $v0, 0x0001
  // 0x001101fc: bne $v0, $zero, -> 0x0011020c
  // 0x00110200: nop
  // 0x00110204: jr $ra
  // 0x00110208: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0011020c: jr $ra
  // 0x00110210: addiu $v0, $zero, 1
  // 0x00110214: nop
}
