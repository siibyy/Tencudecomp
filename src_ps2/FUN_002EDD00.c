// Tenchu Wrath of Heaven PS2 - FUN_002EDD00 size 64
int FUN_002EDD00(){
  // 0x002edd00: lw $v1, -27668($gp)
  // 0x002edd04: beq $v1, $zero, -> 0x002edd6c
  // 0x002edd08: nop
  // 0x002edd0c: addiu $a2, $v1, 20528
  // 0x002edd10: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002edd14: beq $zero, $zero, -> 0x002edd60
  // 0x002edd18: nop
  // 0x002edd1c: lw $v1, 28($a2)
  // 0x002edd20: andi $v1, $v1, 0x0001
  // 0x002edd24: bne $v1, $zero, -> 0x002edd54
  // 0x002edd28: nop
  // 0x002edd2c: lq $t0, 0($a0) // PS2 128-bit
  // 0x002edd30: VU/COP2 0x7cc80000
  // 0x002edd34: swc1 $f12, 24($a2) // FPU float
  // 0x002edd38: swc1 $f13, 16($a2) // FPU float
  // 0x002edd3c: swc1 $f14, 20($a2) // FPU float
}
