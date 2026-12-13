// Tenchu Wrath of Heaven PS2 - FUN_001C43D0 size 64
int FUN_001C43D0(){
  // 0x001c43d0: addiu $sp, $sp, -32
  // 0x001c43d4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001c43d8: VU/COP2 0x7fb00000
  // 0x001c43dc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001c43e0: addiu $a0, $zero, 4
  // 0x001c43e4: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x001c43e8: jal 0x00240520
  // 0x001c43ec: nop
  // 0x001c43f0: lw $a0, -28464($gp)
  // 0x001c43f4: jal 0x002b5e30
  // 0x001c43f8: nop
  // 0x001c43fc: sw $v0, -28464($gp)
  // 0x001c4400: lw $a0, -28464($gp)
  // 0x001c4404: addiu $a1, $zero, 1
  // 0x001c4408: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001c440c: jal 0x002b7550
}
