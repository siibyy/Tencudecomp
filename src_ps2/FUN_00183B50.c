// Tenchu Wrath of Heaven PS2 - FUN_00183B50 size 64
int FUN_00183B50(){
  // 0x00183b50: lui $v1, 0x3f00
  // 0x00183b54: COP1 FPU 0x44830800 // hitung 3D
  // 0x00183b58: COP1 FPU 0x44870000 // hitung 3D
  // 0x00183b5c: nop
  // 0x00183b60: COP1 FPU 0x46800020 // hitung 3D
  // 0x00183b64: COP1 FPU 0x46000842 // hitung 3D
  // 0x00183b68: lui $v1, 0x3f80
  // 0x00183b6c: COP1 FPU 0x44830000 // hitung 3D
  // 0x00183b70: nop
  // 0x00183b74: COP1 FPU 0x46010001 // hitung 3D
  // 0x00183b78: addiu $a1, $a0, 80
  // 0x00183b7c: ldc1 $f8, 0($a1) // FPU double
  // 0x00183b80: COP1 FPU 0x44030000 // hitung 3D
  // 0x00183b84: nop
  // 0x00183b88: COP2 VU 0x48a34800 // Vector Unit PS2
  // 0x00183b8c: COP2 VU 0x4bc94218 // Vector Unit PS2
}
