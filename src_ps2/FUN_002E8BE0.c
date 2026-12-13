// Tenchu Wrath of Heaven PS2 - FUN_002E8BE0 size 64
int FUN_002E8BE0(){
  // 0x002e8be0: beq $a0, $zero, -> 0x002e8c30
  // 0x002e8be4: nop
  // 0x002e8be8: lw $a1, 232($a0)
  // 0x002e8bec: beq $a1, $zero, -> 0x002e8c30
  // 0x002e8bf0: nop
  // 0x002e8bf4: ld $v1, 152($a1) // PS2 64-bit Load Doubleword
  // 0x002e8bf8: sd $v1, 40($a1) // PS2 64-bit Store Doubleword
  // 0x002e8bfc: lw $a1, 232($a0)
  // 0x002e8c00: ld $v1, 144($a1) // PS2 64-bit Load Doubleword
  // 0x002e8c04: sd $v1, 32($a1) // PS2 64-bit Store Doubleword
  // 0x002e8c08: lw $v1, 592($a0)
  // 0x002e8c0c: beq $v1, $zero, -> 0x002e8c30
  // 0x002e8c10: nop
  // 0x002e8c14: lw $a1, 232($v1)
  // 0x002e8c18: ld $v1, 152($a1) // PS2 64-bit Load Doubleword
  // 0x002e8c1c: sd $v1, 40($a1) // PS2 64-bit Store Doubleword
}
