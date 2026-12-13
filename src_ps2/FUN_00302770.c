// Tenchu Wrath of Heaven PS2 - FUN_00302770 size 64
int FUN_00302770(){
  // 0x00302770: addiu $sp, $sp, -16
  // 0x00302774: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00302778: lhu $v1, 4($a0)
  // 0x0030277c: slt $at, $v1, $zero // 1 kalau rs < rt
  // 0x00302780: bne $at, $zero, -> 0x003027a8
  // 0x00302784: nop
  // 0x00302788: slti $at, $v1, 16
  // 0x0030278c: beq $at, $zero, -> 0x003027a8
  // 0x00302790: nop
  // 0x00302794: jal 0x003007e0
  // 0x00302798: nop
  // 0x0030279c: addiu $v0, $zero, 1
  // 0x003027a0: beq $zero, $zero, -> 0x00302858
  // 0x003027a4: nop
  // 0x003027a8: slti $v0, $v1, 16
  // 0x003027ac: bne $v0, $zero, -> 0x003027d4
}
