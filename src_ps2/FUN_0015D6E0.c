// Tenchu Wrath of Heaven PS2 - FUN_0015D6E0 size 64
int FUN_0015D6E0(){
  // 0x0015d6e0: lh $v0, 758($a0)
  // 0x0015d6e4: beq $v0, $zero, -> 0x0015d6f4
  // 0x0015d6e8: nop
  // 0x0015d6ec: beq $zero, $zero, -> 0x0015d704
  // 0x0015d6f0: nop
  // 0x0015d6f4: swc1 $f12, 880($a0) // FPU float
  // 0x0015d6f8: swc1 $f13, 872($a0) // FPU float
  // 0x0015d6fc: addiu $v0, $zero, 1
  // 0x0015d700: sh $v0, 758($a0)
  // 0x0015d704: lw $v0, 792($a0)
  // 0x0015d708: andi $v0, $v0, 0x0200
  // 0x0015d70c: beq $v0, $zero, -> 0x0015d870
  // 0x0015d710: nop
  // 0x0015d714: lw $v1, 788($a0)
  // 0x0015d718: lui $v0, 0x0002
  // 0x0015d71c: and $v0, $v1, $v0
}
