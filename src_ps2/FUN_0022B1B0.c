// Tenchu Wrath of Heaven PS2 - FUN_0022B1B0 size 64
int FUN_0022B1B0(){
  // 0x0022b1b0: addiu $sp, $sp, -16
  // 0x0022b1b4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0022b1b8: lw $a0, -28956($gp)
  // 0x0022b1bc: jal 0x002e3880
  // 0x0022b1c0: nop
  // 0x0022b1c4: jal 0x002292e0
  // 0x0022b1c8: nop
  // 0x0022b1cc: sw $zero, -28956($gp)
  // 0x0022b1d0: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0022b1d4: addiu $sp, $sp, 16
  // 0x0022b1d8: jr $ra
  // 0x0022b1dc: nop
  // 0x0022b1e0: addiu $sp, $sp, -32
  // 0x0022b1e4: lq $t0, 0($a1) // PS2 128-bit
  // 0x0022b1e8: VU/COP2 0x7c880000
  // 0x0022b1ec: addiu $v1, $a1, 16
}
