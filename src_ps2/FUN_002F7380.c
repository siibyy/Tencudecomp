// Tenchu Wrath of Heaven PS2 - FUN_002F7380 size 64
int FUN_002F7380(){
  // 0x002f7380: addiu $sp, $sp, -16
  // 0x002f7384: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002f7388: lw $v0, -30896($gp)
  // 0x002f738c: beq $v0, $zero, -> 0x002f73ac
  // 0x002f7390: nop
  // 0x002f7394: lui $a0, 0x0187
  // 0x002f7398: addiu $a0, $a0, 14048
  // 0x002f739c: jal 0x002fb630
  // 0x002f73a0: nop
  // 0x002f73a4: beq $zero, $zero, -> 0x002f73b0
  // 0x002f73a8: nop
  // 0x002f73ac: addiu $v0, $zero, 1
  // 0x002f73b0: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002f73b4: addiu $sp, $sp, 16
  // 0x002f73b8: jr $ra
  // 0x002f73bc: nop
}
