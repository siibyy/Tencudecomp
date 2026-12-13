// Tenchu Wrath of Heaven PS2 - FUN_0015D8A0 size 64
int FUN_0015D8A0(){
  // 0x0015d8a0: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0015d8a4: lh $v1, 758($a0)
  // 0x0015d8a8: beq $v1, $zero, -> 0x0015d8b8
  // 0x0015d8ac: nop
  // 0x0015d8b0: beq $zero, $zero, -> 0x0015d8c8
  // 0x0015d8b4: nop
  // 0x0015d8b8: swc1 $f12, 880($a0) // FPU float
  // 0x0015d8bc: swc1 $f13, 872($a0) // FPU float
  // 0x0015d8c0: addiu $v1, $zero, 1
  // 0x0015d8c4: sh $v1, 758($a0)
  // 0x0015d8c8: lw $a1, 788($a0)
  // 0x0015d8cc: andi $v1, $a1, 0x0008
  // 0x0015d8d0: beq $v1, $zero, -> 0x0015d8dc
  // 0x0015d8d4: nop
  // 0x0015d8d8: addiu $v0, $zero, 1
  // 0x0015d8dc: lw $v1, 792($a0)
}
