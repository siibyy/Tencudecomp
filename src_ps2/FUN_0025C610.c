// Tenchu Wrath of Heaven PS2 - FUN_0025C610 size 64
int FUN_0025C610(){
  // 0x0025c610: bne $a1, $zero, -> 0x0025c624
  // 0x0025c614: nop
  // 0x0025c618: addiu $v0, $zero, 1
  // 0x0025c61c: beq $zero, $zero, -> 0x0025c7a4
  // 0x0025c620: nop
  // 0x0025c624: lw $v0, -31048($gp)
  // 0x0025c628: lw $v0, 792($v0)
  // 0x0025c62c: andi $v0, $v0, 0x0008
  // 0x0025c630: beq $v0, $zero, -> 0x0025c73c
  // 0x0025c634: nop
  // 0x0025c638: lw $v0, 0($a1)
  // 0x0025c63c: bne $v0, $zero, -> 0x0025c6c0
  // 0x0025c640: nop
  // 0x0025c644: lwc2 $vf0, 12($a1) // VU PS2
  // 0x0025c648: lwc2 $vf1, 0($a0) // VU PS2
  // 0x0025c64c: COP1 FPU 0x46010036 // hitung 3D
}
