// Tenchu Wrath of Heaven PS2 - FUN_001AD1C0 size 64
int FUN_001AD1C0(){
  // 0x001ad1c0: addiu $sp, $sp, -32
  // 0x001ad1c4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001ad1c8: VU/COP2 0x7fb00000
  // 0x001ad1cc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001ad1d0: addiu $a0, $zero, 1
  // 0x001ad1d4: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x001ad1d8: jal 0x00240520
  // 0x001ad1dc: nop
  // 0x001ad1e0: lw $a0, -28464($gp)
  // 0x001ad1e4: jal 0x002b5e30
  // 0x001ad1e8: nop
  // 0x001ad1ec: sw $v0, -28464($gp)
  // 0x001ad1f0: lw $a0, -28464($gp)
  // 0x001ad1f4: addiu $a1, $zero, 1
  // 0x001ad1f8: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001ad1fc: jal 0x002b7550
}
