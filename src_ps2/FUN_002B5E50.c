// Tenchu Wrath of Heaven PS2 - FUN_002B5E50 size 64
int FUN_002B5E50(){
  // 0x002b5e50: addiu $sp, $sp, -16
  // 0x002b5e54: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002b5e58: jal 0x002b5d80
  // 0x002b5e5c: nop
  // 0x002b5e60: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002b5e64: addiu $sp, $sp, 16
  // 0x002b5e68: jr $ra
  // 0x002b5e6c: nop
  // 0x002b5e70: lw $a2, -27968($gp)
  // 0x002b5e74: beq $a2, $zero, -> 0x002b5ea4
  // 0x002b5e78: nop
  // 0x002b5e7c: lw $v1, -27976($gp)
  // 0x002b5e80: sll $a0, $v1, 4
  // 0x002b5e84: lw $v1, -27936($gp)
  // 0x002b5e88: addu $a1, $v1, $a0
  // 0x002b5e8c: unknown op=0x00 raw=0x0006203c
}
