// Tenchu Wrath of Heaven PS2 - FUN_002E5D60 size 64
int FUN_002E5D60(){
  // 0x002e5d60: beq $a0, $zero, -> 0x002e5d7c
  // 0x002e5d64: nop
  // 0x002e5d68: addiu $v1, $a0, 16
  // 0x002e5d6c: addiu $a1, $v1, 16
  // 0x002e5d70: lw $v1, 20($a0)
  // 0x002e5d74: addu $v1, $v1, $a1
  // 0x002e5d78: sw $v1, 20($a0)
  // 0x002e5d7c: jr $ra
  // 0x002e5d80: nop
  // 0x002e5d84: nop
  // 0x002e5d88: nop
  // 0x002e5d8c: nop
  // 0x002e5d90: addiu $sp, $sp, -16
  // 0x002e5d94: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002e5d98: lui $a0, 0x0044
  // 0x002e5d9c: addiu $a0, $a0, 4544
}
