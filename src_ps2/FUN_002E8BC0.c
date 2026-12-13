// Tenchu Wrath of Heaven PS2 - FUN_002E8BC0 size 64
int FUN_002E8BC0(){
  // 0x002e8bc0: addiu $sp, $sp, -16
  // 0x002e8bc4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002e8bc8: jal 0x002e3880
  // 0x002e8bcc: nop
  // 0x002e8bd0: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002e8bd4: addiu $sp, $sp, 16
  // 0x002e8bd8: jr $ra
  // 0x002e8bdc: nop
  // 0x002e8be0: beq $a0, $zero, -> 0x002e8c30
  // 0x002e8be4: nop
  // 0x002e8be8: lw $a1, 232($a0)
  // 0x002e8bec: beq $a1, $zero, -> 0x002e8c30
  // 0x002e8bf0: nop
  // 0x002e8bf4: ld $v1, 152($a1) // PS2 64-bit Load Doubleword
  // 0x002e8bf8: sd $v1, 40($a1) // PS2 64-bit Store Doubleword
  // 0x002e8bfc: lw $a1, 232($a0)
}
