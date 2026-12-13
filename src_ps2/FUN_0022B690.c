// Tenchu Wrath of Heaven PS2 - FUN_0022B690 size 64
int FUN_0022B690(){
  // 0x0022b690: lwc2 $vf1, 20($a0) // VU PS2
  // 0x0022b694: lwc2 $vf0, 4($a3) // VU PS2
  // 0x0022b698: COP1 FPU 0x46000836 // hitung 3D
  // 0x0022b69c: nop
  // 0x0022b6a0: COP1 FPU 0x45010004 // hitung 3D
  // 0x0022b6a4: nop
  // 0x0022b6a8: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0022b6ac: beq $zero, $zero, -> 0x0022b764
  // 0x0022b6b0: nop
  // 0x0022b6b4: lwc2 $vf1, 36($a0) // VU PS2
  // 0x0022b6b8: lwc2 $vf0, 4($a2) // VU PS2
  // 0x0022b6bc: COP1 FPU 0x46000834 // hitung 3D
  // 0x0022b6c0: nop
  // 0x0022b6c4: COP1 FPU 0x45000004 // hitung 3D
  // 0x0022b6c8: nop
  // 0x0022b6cc: daddu $v0, $zero, $zero // 64-bit PS2
}
