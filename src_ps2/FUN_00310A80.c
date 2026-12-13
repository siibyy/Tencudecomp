// Tenchu Wrath of Heaven PS2 - FUN_00310A80 size 64
int FUN_00310A80(){
  // 0x00310a80: addiu $sp, $sp, -16
  // 0x00310a84: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00310a88: jal 0x0010c8e0
  // 0x00310a8c: nop
  // 0x00310a90: lw $a0, -27576($gp)
  // 0x00310a94: beq $a0, $zero, -> 0x00310aa4
  // 0x00310a98: nop
  // 0x00310a9c: jal 0x002e5390
  // 0x00310aa0: nop
  // 0x00310aa4: lui $v0, 0x0019
  // 0x00310aa8: ori $a0, $v0, 0x5000
  // 0x00310aac: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00310ab0: jal 0x002e50a0
  // 0x00310ab4: nop
  // 0x00310ab8: sw $v0, -27576($gp)
  // 0x00310abc: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
}
