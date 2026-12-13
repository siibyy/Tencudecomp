// Tenchu Wrath of Heaven PS2 - FUN_00102770 size 64
int FUN_00102770(){
  // 0x00102770: COP2 VU 0x4843e800 // Vector Unit PS2
  // 0x00102774: andi $v0, $v1, 0x0002
  // 0x00102778: beq $v0, $zero, -> 0x00102788
  // 0x0010277c: andi $v0, $v1, 0x0004
  // 0x00102780: jr $ra
  // 0x00102784: addiu $v0, $zero, 1
  // 0x00102788: beq $v0, $zero, -> 0x00102798
  // 0x0010278c: andi $v0, $v1, 0x0008
  // 0x00102790: jr $ra
  // 0x00102794: addiu $v0, $zero, 2
  // 0x00102798: beq $v0, $zero, -> 0x001027a8
  // 0x0010279c: andi $v0, $v1, 0x0001
  // 0x001027a0: jr $ra
  // 0x001027a4: addiu $v0, $zero, 3
  // 0x001027a8: jr $ra
  // 0x001027ac: sll $v0, $v0, 2
}
