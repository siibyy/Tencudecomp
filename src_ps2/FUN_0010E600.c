// Tenchu Wrath of Heaven PS2 - FUN_0010E600 size 64
int FUN_0010E600(){
  // 0x0010e600: addiu $sp, $sp, -48
  // 0x0010e604: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x0010e608: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010e60c: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010e610: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010e614: jal 0x0010d1e0
  // 0x0010e618: lui $s0, 0x0050
  // 0x0010e61c: addiu $s1, $s0, -27696
  // 0x0010e620: lui $a2, 0x0011
  // 0x0010e624: addiu $a0, $zero, 528
  // 0x0010e628: addiu $a2, $a2, -7608
  // 0x0010e62c: jal 0x0010dfc0
  // 0x0010e630: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x0010e634: sw $v0, -27696($s0)
  // 0x0010e638: lw $v0, -27696($s0)
  // 0x0010e63c: bgez $v0, -> 0x0010e64c
}
