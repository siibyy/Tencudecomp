// Tenchu Wrath of Heaven PS2 - FUN_0022B2C0 size 64
int FUN_0022B2C0(){
  // 0x0022b2c0: addiu $a2, $zero, 15
  // 0x0022b2c4: lq $v1, 0($a1) // PS2 128-bit
  // 0x0022b2c8: addiu $a1, $a1, 16
  // 0x0022b2cc: addiu $a2, $a2, -1
  // 0x0022b2d0: VU/COP2 0x7c830000
  // 0x0022b2d4: addiu $a0, $a0, 16
  // 0x0022b2d8: bgtz $a2, -> 0x0022b2c4 // if >0
  // 0x0022b2dc: nop
  // 0x0022b2e0: jr $ra
  // 0x0022b2e4: nop
  // 0x0022b2e8: nop
  // 0x0022b2ec: nop
  // 0x0022b2f0: lw $v1, 48($a1)
  // 0x0022b2f4: sw $v1, 0($a0)
  // 0x0022b2f8: lw $v1, 52($a1)
  // 0x0022b2fc: sw $v1, 4($a0)
}
