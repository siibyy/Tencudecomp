// Tenchu Wrath of Heaven PS2 - FUN_00365400 size 64
int FUN_00365400(){
  // 0x00365400: addiu $sp, $sp, -64
  // 0x00365404: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00365408: VU/COP2 0x7fb10010
  // 0x0036540c: VU/COP2 0x7fb00000
  // 0x00365410: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00365414: addiu $a0, $zero, 6
  // 0x00365418: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0036541c: jal 0x00240520
  // 0x00365420: nop
  // 0x00365424: lw $a0, -28464($gp)
  // 0x00365428: jal 0x002b5e30
  // 0x0036542c: nop
  // 0x00365430: sw $v0, -28464($gp)
  // 0x00365434: lw $a0, -28464($gp)
  // 0x00365438: addiu $a1, $zero, 1
  // 0x0036543c: daddu $a2, $zero, $zero // 64-bit PS2
}
