// Tenchu Wrath of Heaven PS2 - FUN_0010E1A0 size 64
int FUN_0010E1A0(){
  // 0x0010e1a0: lui $v0, 0x0050
  // 0x0010e1a4: addiu $v1, $v0, -27968
  // 0x0010e1a8: sw $a0, -27968($v0)
  // 0x0010e1ac: addiu $a0, $v1, 16
  // 0x0010e1b0: daddu $v0, $v1, $zero // 64-bit PS2
  // 0x0010e1b4: sw $a0, 8($v1)
  // 0x0010e1b8: sw $zero, 4($v1)
  // 0x0010e1bc: jr $ra
  // 0x0010e1c0: sw $a0, 12($v1)
  // 0x0010e1c4: nop
  // 0x0010e1c8: daddu $a1, $a0, $zero // 64-bit PS2
  // 0x0010e1cc: lw $v0, 4($a1)
  // 0x0010e1d0: lw $a0, 12($a1)
  // 0x0010e1d4: lw $v1, 0($a1)
  // 0x0010e1d8: addiu $v0, $v0, 1
  // 0x0010e1dc: addiu $a0, $a0, 1
}
