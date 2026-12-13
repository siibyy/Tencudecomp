// Tenchu Wrath of Heaven PS2 - FUN_00246B20 size 64
int FUN_00246B20(){
  // 0x00246b20: addiu $sp, $sp, -16
  // 0x00246b24: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00246b28: lw $a0, -28704($gp)
  // 0x00246b2c: jal 0x0010ccf0
  // 0x00246b30: nop
  // 0x00246b34: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00246b38: addiu $sp, $sp, 16
  // 0x00246b3c: jr $ra
  // 0x00246b40: nop
  // 0x00246b44: nop
  // 0x00246b48: nop
  // 0x00246b4c: nop
  // 0x00246b50: sll $v1, $a0, 2
  // 0x00246b54: lui $v0, 0x0164
  // 0x00246b58: addiu $v0, $v0, -23440
  // 0x00246b5c: addu $v0, $v0, $v1
}
