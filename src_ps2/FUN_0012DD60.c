// Tenchu Wrath of Heaven PS2 - FUN_0012DD60 size 64
int FUN_0012DD60(){
  // 0x0012dd60: addiu $sp, $sp, -48
  // 0x0012dd64: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0012dd68: VU/COP2 0x7fb10010
  // 0x0012dd6c: VU/COP2 0x7fb00000
  // 0x0012dd70: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0012dd74: lw $v1, 36($a0)
  // 0x0012dd78: lw $a0, 376($v1)
  // 0x0012dd7c: lw $v1, -28772($gp)
  // 0x0012dd80: bne $a0, $v1, -> 0x0012dd94
  // 0x0012dd84: nop
  // 0x0012dd88: addiu $v1, $zero, 1
  // 0x0012dd8c: beq $zero, $zero, -> 0x0012dd98
  // 0x0012dd90: nop
  // 0x0012dd94: daddu $v1, $zero, $zero // 64-bit PS2
  // 0x0012dd98: beq $v1, $zero, -> 0x0012ddec
  // 0x0012dd9c: nop
}
