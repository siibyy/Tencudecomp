// Tenchu Wrath of Heaven PS2 - FUN_001DB830 size 64
int FUN_001DB830(){
  // 0x001db830: addiu $sp, $sp, -32
  // 0x001db834: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001db838: VU/COP2 0x7fb00000
  // 0x001db83c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001db840: lw $a0, -28464($gp)
  // 0x001db844: jal 0x002b5e30
  // 0x001db848: nop
  // 0x001db84c: sw $v0, -28464($gp)
  // 0x001db850: lw $a0, -28464($gp)
  // 0x001db854: addiu $a1, $zero, 1
  // 0x001db858: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001db85c: jal 0x002b7550
  // 0x001db860: nop
  // 0x001db864: sw $v0, -28464($gp)
  // 0x001db868: lw $a0, -28464($gp)
  // 0x001db86c: addiu $a1, $zero, 2
}
