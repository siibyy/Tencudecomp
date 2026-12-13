// Tenchu Wrath of Heaven PS2 - FUN_0015C4E0 size 64
int FUN_0015C4E0(){
  // 0x0015c4e0: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x0015c4e4: sll $v1, $a0, 2
  // 0x0015c4e8: lui $v0, 0x0059
  // 0x0015c4ec: addiu $v0, $v0, -6016
  // 0x0015c4f0: addu $v0, $v0, $v1
  // 0x0015c4f4: lw $v1, 0($v0)
  // 0x0015c4f8: beq $v1, $zero, -> 0x0015c56c
  // 0x0015c4fc: nop
  // 0x0015c500: lw $v0, 788($v1)
  // 0x0015c504: sltu $v0, $zero, $v0
  // 0x0015c508: xori $v0, $v0, 1 // flip bit
  // 0x0015c50c: bne $v0, $zero, -> 0x0015c56c
  // 0x0015c510: nop
  // 0x0015c514: lwc2 $vf1, 72($v1) // VU PS2
  // 0x0015c518: lui $v0, 0x3f80
  // 0x0015c51c: COP1 FPU 0x44820000 // hitung 3D
}
