// Tenchu Wrath of Heaven PS2 - FUN_001516B0 size 64
int FUN_001516B0(){
  // 0x001516b0: beq $a2, $zero, -> 0x00151734
  // 0x001516b4: nop
  // 0x001516b8: lwc2 $vf0, 0($a1) // VU PS2
  // 0x001516bc: lwc2 $vf1, 4($a1) // VU PS2
  // 0x001516c0: lwc2 $vf3, 8($a1) // VU PS2
  // 0x001516c4: lui $v1, 0x3f80
  // 0x001516c8: COP1 FPU 0x44831000 // hitung 3D
  // 0x001516cc: nop
  // 0x001516d0: COP1 FPU 0x46011100 // hitung 3D
  // 0x001516d4: swc1 $f4, 0($a0) // FPU float
  // 0x001516d8: COP1 FPU 0x46000007 // hitung 3D
  // 0x001516dc: swc1 $f0, 16($a0) // FPU float
  // 0x001516e0: sw $zero, 32($a0)
  // 0x001516e4: swc1 $f0, 48($a0) // FPU float
  // 0x001516e8: sw $zero, 4($a0)
  // 0x001516ec: COP1 FPU 0x46000847 // hitung 3D
}
