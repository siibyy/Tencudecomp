// Tenchu Wrath of Heaven PS2 - FUN_002900A0 size 64
int FUN_002900A0(){
  // 0x002900a0: sw $zero, 696($a0)
  // 0x002900a4: lui $v1, 0x3d4c
  // 0x002900a8: ori $v1, $v1, 0xcccd
  // 0x002900ac: sw $v1, 692($a0)
  // 0x002900b0: lui $v1, 0x4000
  // 0x002900b4: COP1 FPU 0x44831000 // hitung 3D
  // 0x002900b8: lwc2 $vf0, 720($a0) // VU PS2
  // 0x002900bc: COP1 FPU 0x46020043 // hitung 3D
  // 0x002900c0: lwc2 $vf0, 692($a0) // VU PS2
  // 0x002900c4: COP1 FPU 0x46010002 // hitung 3D
  // 0x002900c8: swc1 $f0, 688($a0) // FPU float
  // 0x002900cc: sw $zero, 708($a0)
  // 0x002900d0: lui $v1, 0x3e4c
  // 0x002900d4: ori $v1, $v1, 0xcccd
  // 0x002900d8: sw $v1, 704($a0)
  // 0x002900dc: lwc2 $vf0, 720($a0) // VU PS2
}
