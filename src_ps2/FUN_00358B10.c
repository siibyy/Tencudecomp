// Tenchu Wrath of Heaven PS2 - FUN_00358B10 size 64
int FUN_00358B10(){
  // 0x00358b10: addiu $sp, $sp, -48
  // 0x00358b14: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00358b18: lui $v1, 0x0045
  // 0x00358b1c: addiu $v1, $v1, 23792
  // 0x00358b20: addiu $a1, $sp, 16
  // 0x00358b24: lq $v1, 0($v1) // PS2 128-bit
  // 0x00358b28: VU/COP2 0x7ca30000
  // 0x00358b2c: lui $v1, 0x0045
  // 0x00358b30: addiu $v1, $v1, 23808
  // 0x00358b34: addiu $a1, $sp, 32
  // 0x00358b38: lq $v1, 0($v1) // PS2 128-bit
  // 0x00358b3c: VU/COP2 0x7ca30000
  // 0x00358b40: lw $v1, -28456($gp)
  // 0x00358b44: andi $v1, $v1, 0x0001
  // 0x00358b48: bne $v1, $zero, -> 0x00358b78
  // 0x00358b4c: nop
}
