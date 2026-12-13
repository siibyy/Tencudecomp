// Tenchu Wrath of Heaven PS2 - FUN_00292730 size 64
int FUN_00292730(){
  // 0x00292730: lui $v0, 0x4120
  // 0x00292734: COP1 FPU 0x44820000 // hitung 3D
  // 0x00292738: nop
  // 0x0029273c: COP1 FPU 0x460c00c0 // hitung 3D
  // 0x00292740: lwc2 $vf1, 0($a0) // VU PS2
  // 0x00292744: lwc2 $vf0, 32($a1) // VU PS2
  // 0x00292748: COP1 FPU 0x46000881 // hitung 3D
  // 0x0029274c: lwc2 $vf1, 8($a0) // VU PS2
  // 0x00292750: lwc2 $vf0, 40($a1) // VU PS2
  // 0x00292754: COP1 FPU 0x46000801 // hitung 3D
  // 0x00292758: COP1 FPU 0x46021042 // hitung 3D
  // 0x0029275c: COP1 FPU 0x46000002 // hitung 3D
  // 0x00292760: COP1 FPU 0x46000818 // hitung 3D
  // 0x00292764: COP1 FPU 0x4603185d // hitung 3D
  // 0x00292768: lui $v0, 0x451c
  // 0x0029276c: ori $v0, $v0, 0x4000
}
