// Tenchu Wrath of Heaven PS2 - FUN_002B8AF0 size 64
int FUN_002B8AF0(){
  // 0x002b8af0: addiu $sp, $sp, -16
  // 0x002b8af4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002b8af8: lq $v1, 32($a1) // PS2 128-bit
  // 0x002b8afc: lq $v0, 48($a1) // PS2 128-bit
  // 0x002b8b00: VU/COP2 0x7ca20020
  // 0x002b8b04: VU/COP2 0x7ca30030
  // 0x002b8b08: lw $a2, 64($a1)
  // 0x002b8b0c: lw $a3, 72($a1)
  // 0x002b8b10: addiu $t0, $zero, 4
  // 0x002b8b14: jal 0x002b8b30
  // 0x002b8b18: nop
  // 0x002b8b1c: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002b8b20: addiu $sp, $sp, 16
  // 0x002b8b24: jr $ra
  // 0x002b8b28: nop
  // 0x002b8b2c: nop
}
