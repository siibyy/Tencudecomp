// Tenchu Wrath of Heaven PS2 - FUN_002B5E70 size 64
int FUN_002B5E70(){
  // 0x002b5e70: lw $a2, -27968($gp)
  // 0x002b5e74: beq $a2, $zero, -> 0x002b5ea4
  // 0x002b5e78: nop
  // 0x002b5e7c: lw $v1, -27976($gp)
  // 0x002b5e80: sll $a0, $v1, 4
  // 0x002b5e84: lw $v1, -27936($gp)
  // 0x002b5e88: addu $a1, $v1, $a0
  // 0x002b5e8c: unknown op=0x00 raw=0x0006203c
  // 0x002b5e90: unknown op=0x00 raw=0x0004203f
  // 0x002b5e94: ld $v1, 0($a1) // PS2 64-bit Load Doubleword
  // 0x002b5e98: or $v1, $v1, $a0
  // 0x002b5e9c: sd $v1, 0($a1) // PS2 64-bit Store Doubleword
  // 0x002b5ea0: sw $zero, -27968($gp)
  // 0x002b5ea4: jr $ra
  // 0x002b5ea8: nop
  // 0x002b5eac: nop
}
