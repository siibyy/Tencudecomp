// Tenchu Wrath of Heaven PS2 - FUN_002395B0 size 64
int FUN_002395B0(){
  // 0x002395b0: lh $v1, 132($a0)
  // 0x002395b4: slti $v0, $v1, 9000
  // 0x002395b8: bne $v0, $zero, -> 0x002395dc
  // 0x002395bc: nop
  // 0x002395c0: slti $at, $v1, 10000
  // 0x002395c4: beq $at, $zero, -> 0x002395dc
  // 0x002395c8: nop
  // 0x002395cc: lui $v0, 0x3f00
  // 0x002395d0: COP1 FPU 0x44820000 // hitung 3D
  // 0x002395d4: nop
  // 0x002395d8: COP1 FPU 0x46006302 // hitung 3D
  // 0x002395dc: COP1 FPU 0x46006006 // hitung 3D
  // 0x002395e0: jr $ra
  // 0x002395e4: nop
  // 0x002395e8: nop
  // 0x002395ec: nop
}
