// Tenchu Wrath of Heaven PS2 - FUN_002EDD80 size 64
int FUN_002EDD80(){
  // 0x002edd80: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002edd84: lw $v1, -27668($gp)
  // 0x002edd88: beq $v1, $zero, -> 0x002edda0
  // 0x002edd8c: nop
  // 0x002edd90: andi $v0, $a0, 0x0007
  // 0x002edd94: sll $v0, $v0, 5
  // 0x002edd98: addu $v0, $v1, $v0
  // 0x002edd9c: addiu $v0, $v0, 20528
  // 0x002edda0: jr $ra
  // 0x002edda4: nop
  // 0x002edda8: ldc1 $f21, 0($a3) // FPU double
  // 0x002eddac: lw $t4, 0($sp)
  // 0x002eddb0: ldc1 $f1, 0($t0) // FPU double
  // 0x002eddb4: COP2 VU 0x4be007d3 // Vector Unit PS2
  // 0x002eddb8: COP2 VU 0x4bd5086c // Vector Unit PS2
  // 0x002eddbc: lq $t5, 0($t4) // PS2 128-bit
}
