// Tenchu Wrath of Heaven PS2 - FUN_0012F830 size 64
int FUN_0012F830(){
  // 0x0012f830: addiu $sp, $sp, -48
  // 0x0012f834: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0012f838: VU/COP2 0x7fb10010
  // 0x0012f83c: VU/COP2 0x7fb00000
  // 0x0012f840: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0012f844: lw $a0, -28464($gp)
  // 0x0012f848: jal 0x002b5e30
  // 0x0012f84c: nop
  // 0x0012f850: sw $v0, -28464($gp)
  // 0x0012f854: lw $a0, -28464($gp)
  // 0x0012f858: addiu $a1, $zero, 1
  // 0x0012f85c: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0012f860: jal 0x002b7550
  // 0x0012f864: nop
  // 0x0012f868: sw $v0, -28464($gp)
  // 0x0012f86c: lw $a0, -28464($gp)
}
