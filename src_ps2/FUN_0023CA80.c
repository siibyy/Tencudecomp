// Tenchu Wrath of Heaven PS2 - FUN_0023CA80 size 64
int FUN_0023CA80(){
  // 0x0023ca80: addiu $sp, $sp, -48
  // 0x0023ca84: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0023ca88: VU/COP2 0x7fb00000
  // 0x0023ca8c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0023ca90: lui $v0, 0x428c
  // 0x0023ca94: sw $v0, 44($sp)
  // 0x0023ca98: lw $v0, 820($a0)
  // 0x0023ca9c: andi $v0, $v0, 0x0010
  // 0x0023caa0: beq $v0, $zero, -> 0x0023cb1c
  // 0x0023caa4: nop
  // 0x0023caa8: addiu $a1, $sp, 44
  // 0x0023caac: jal 0x00282390
  // 0x0023cab0: nop
  // 0x0023cab4: bne $v0, $zero, -> 0x0023cb1c
  // 0x0023cab8: nop
  // 0x0023cabc: lw $v0, 1224($s0)
}
