// Tenchu Wrath of Heaven PS2 - FUN_00241AE0 size 64
int FUN_00241AE0(){
  // 0x00241ae0: addiu $sp, $sp, -16
  // 0x00241ae4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00241ae8: lw $t0, -28808($gp)
  // 0x00241aec: jal 0x00241b20
  // 0x00241af0: nop
  // 0x00241af4: addiu $v1, $zero, -1
  // 0x00241af8: beq $v0, $v1, -> 0x00241b0c
  // 0x00241afc: nop
  // 0x00241b00: lw $v0, -28808($gp)
  // 0x00241b04: addiu $v1, $v0, 1
  // 0x00241b08: sw $v1, -28808($gp)
  // 0x00241b0c: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00241b10: addiu $sp, $sp, 16
  // 0x00241b14: jr $ra
  // 0x00241b18: nop
  // 0x00241b1c: nop
}
