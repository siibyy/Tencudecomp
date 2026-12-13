// Tenchu Wrath of Heaven PS2 - FUN_0015D540 size 64
int FUN_0015D540(){
  // 0x0015d540: lh $v0, 758($a0)
  // 0x0015d544: beq $v0, $zero, -> 0x0015d554
  // 0x0015d548: nop
  // 0x0015d54c: beq $zero, $zero, -> 0x0015d560
  // 0x0015d550: nop
  // 0x0015d554: swc1 $f12, 880($a0) // FPU float
  // 0x0015d558: addiu $v0, $zero, 1
  // 0x0015d55c: sh $v0, 758($a0)
  // 0x0015d560: lw $v0, 792($a0)
  // 0x0015d564: andi $v0, $v0, 0x0200
  // 0x0015d568: beq $v0, $zero, -> 0x0015d6b8
  // 0x0015d56c: nop
  // 0x0015d570: lw $v1, 788($a0)
  // 0x0015d574: lui $v0, 0x0002
  // 0x0015d578: and $v0, $v1, $v0
  // 0x0015d57c: beq $v0, $zero, -> 0x0015d5e8
}
