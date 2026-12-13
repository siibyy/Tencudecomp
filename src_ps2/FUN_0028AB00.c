// Tenchu Wrath of Heaven PS2 - FUN_0028AB00 size 64
int FUN_0028AB00(){
  // 0x0028ab00: addiu $sp, $sp, -16
  // 0x0028ab04: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0028ab08: lui $a0, 0x0029
  // 0x0028ab0c: addiu $a0, $a0, -21312
  // 0x0028ab10: addiu $a1, $zero, 10000
  // 0x0028ab14: ori $a2, $zero, 0xcd90
  // 0x0028ab18: lui $a3, 0x0047
  // 0x0028ab1c: addiu $a3, $a3, 5448
  // 0x0028ab20: jal 0x002e37c0
  // 0x0028ab24: nop
  // 0x0028ab28: sw $v0, -28060($gp)
  // 0x0028ab2c: lw $v0, -28060($gp)
  // 0x0028ab30: beq $v0, $zero, -> 0x0028aca0
  // 0x0028ab34: nop
  // 0x0028ab38: sw $zero, 36($v0)
  // 0x0028ab3c: lw $v0, -28060($gp)
}
