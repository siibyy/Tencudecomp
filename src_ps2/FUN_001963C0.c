// Tenchu Wrath of Heaven PS2 - FUN_001963C0 size 64
int FUN_001963C0(){
  // 0x001963c0: addiu $sp, $sp, -48
  // 0x001963c4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001963c8: VU/COP2 0x7fb10010
  // 0x001963cc: VU/COP2 0x7fb00000
  // 0x001963d0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001963d4: lw $a0, -28464($gp)
  // 0x001963d8: jal 0x002b5e30
  // 0x001963dc: nop
  // 0x001963e0: sw $v0, -28464($gp)
  // 0x001963e4: lw $a0, -28464($gp)
  // 0x001963e8: addiu $a1, $zero, 1
  // 0x001963ec: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001963f0: jal 0x002b7550
  // 0x001963f4: nop
  // 0x001963f8: sw $v0, -28464($gp)
  // 0x001963fc: lw $a0, -28464($gp)
}
