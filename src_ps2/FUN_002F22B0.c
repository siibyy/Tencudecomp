// Tenchu Wrath of Heaven PS2 - FUN_002F22B0 size 64
int FUN_002F22B0(){
  // 0x002f22b0: lui $a3, 0x0187
  // 0x002f22b4: addiu $a3, $a3, 12644
  // 0x002f22b8: lui $a2, 0x0187
  // 0x002f22bc: addiu $a2, $a2, 11744
  // 0x002f22c0: addiu $a1, $zero, 105
  // 0x002f22c4: lw $a0, 0($a3)
  // 0x002f22c8: lw $v1, 4($a3)
  // 0x002f22cc: addiu $a3, $a3, 8
  // 0x002f22d0: addiu $a1, $a1, -1
  // 0x002f22d4: sw $a0, 0($a2)
  // 0x002f22d8: sw $v1, 4($a2)
  // 0x002f22dc: addiu $a2, $a2, 8
  // 0x002f22e0: bgtz $a1, -> 0x002f22c4 // if >0
  // 0x002f22e4: nop
  // 0x002f22e8: jr $ra
  // 0x002f22ec: nop
}
