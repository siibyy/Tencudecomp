// Tenchu Wrath of Heaven PS2 - FUN_0010E208 size 64
int FUN_0010E208(){
  // 0x0010e208: daddu $a1, $a0, $zero // 64-bit PS2
  // 0x0010e20c: lw $v0, 4($a1)
  // 0x0010e210: lw $a0, 8($a1)
  // 0x0010e214: lw $v1, 0($a1)
  // 0x0010e218: addiu $v0, $v0, -1
  // 0x0010e21c: addiu $a0, $a0, 1
  // 0x0010e220: sw $v0, 4($a1)
  // 0x0010e224: addiu $v1, $v1, 16
  // 0x0010e228: addu $v1, $a1, $v1
  // 0x0010e22c: bne $a0, $v1, -> 0x0010e23c
  // 0x0010e230: sw $a0, 8($a1)
  // 0x0010e234: addiu $v0, $a1, 16
  // 0x0010e238: sw $v0, 8($a1)
  // 0x0010e23c: jr $ra
  // 0x0010e240: nop
  // 0x0010e244: nop
}
