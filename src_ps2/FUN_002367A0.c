// Tenchu Wrath of Heaven PS2 - FUN_002367A0 size 64
int FUN_002367A0(){
  // 0x002367a0: lbu $v0, 906($a0)
  // 0x002367a4: andi $v0, $v0, 0x0001
  // 0x002367a8: bne $v0, $zero, -> 0x002367bc
  // 0x002367ac: nop
  // 0x002367b0: lwc2 $vf0, 76($a1) // VU PS2
  // 0x002367b4: beq $zero, $zero, -> 0x00236828
  // 0x002367b8: nop
  // 0x002367bc: lw $v1, 148($a1)
  // 0x002367c0: lui $v0, 0x0044
  // 0x002367c4: bne $v1, $v0, -> 0x002367e4
  // 0x002367c8: nop
  // 0x002367cc: lui $v0, 0x3f00
  // 0x002367d0: COP1 FPU 0x44820800 // hitung 3D
  // 0x002367d4: lwc2 $vf0, 76($a1) // VU PS2
  // 0x002367d8: COP1 FPU 0x46000802 // hitung 3D
  // 0x002367dc: beq $zero, $zero, -> 0x00236828
}
