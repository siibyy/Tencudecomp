// Tenchu Wrath of Heaven PS2 - FUN_002B5D50 size 64
int FUN_002B5D50(){
  // 0x002b5d50: sw $zero, -27980($gp)
  // 0x002b5d54: sw $zero, -27984($gp)
  // 0x002b5d58: sw $a0, -27904($gp)
  // 0x002b5d5c: lw $v0, -27920($gp)
  // 0x002b5d60: bne $v0, $zero, -> 0x002b5d6c
  // 0x002b5d64: nop
  // 0x002b5d68: sw $a0, -27920($gp)
  // 0x002b5d6c: daddu $v0, $a0, $zero // 64-bit PS2
  // 0x002b5d70: jr $ra
  // 0x002b5d74: nop
  // 0x002b5d78: nop
  // 0x002b5d7c: nop
  // 0x002b5d80: addiu $sp, $sp, -64
  // 0x002b5d84: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002b5d88: VU/COP2 0x7fb20020
  // 0x002b5d8c: VU/COP2 0x7fb10010
}
