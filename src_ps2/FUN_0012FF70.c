// Tenchu Wrath of Heaven PS2 - FUN_0012FF70 size 64
int FUN_0012FF70(){
  // 0x0012ff70: addiu $sp, $sp, -48
  // 0x0012ff74: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0012ff78: VU/COP2 0x7fb10010
  // 0x0012ff7c: VU/COP2 0x7fb00000
  // 0x0012ff80: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0012ff84: lw $a0, -28464($gp)
  // 0x0012ff88: jal 0x002b5e30
  // 0x0012ff8c: nop
  // 0x0012ff90: sw $v0, -28464($gp)
  // 0x0012ff94: lw $a0, -28464($gp)
  // 0x0012ff98: addiu $a1, $zero, 1
  // 0x0012ff9c: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0012ffa0: jal 0x002b7550
  // 0x0012ffa4: nop
  // 0x0012ffa8: sw $v0, -28464($gp)
  // 0x0012ffac: lw $a0, -28464($gp)
}
