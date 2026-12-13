// Tenchu Wrath of Heaven PS2 - FUN_00157AB0 size 64
int FUN_00157AB0(){
  // 0x00157ab0: lw $v0, -31048($gp)
  // 0x00157ab4: bne $v0, $zero, -> 0x00157ac8
  // 0x00157ab8: nop
  // 0x00157abc: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00157ac0: beq $zero, $zero, -> 0x00157af0
  // 0x00157ac4: nop
  // 0x00157ac8: lwc2 $vf1, 72($v0) // VU PS2
  // 0x00157acc: lui $v0, 0x3f80
  // 0x00157ad0: COP1 FPU 0x44820000 // hitung 3D
  // 0x00157ad4: nop
  // 0x00157ad8: COP1 FPU 0x46000834 // hitung 3D
  // 0x00157adc: addiu $v0, $zero, 1
  // 0x00157ae0: COP1 FPU 0x45010002 // hitung 3D
  // 0x00157ae4: nop
  // 0x00157ae8: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00157aec: xori $v0, $v0, 1 // flip bit
}
