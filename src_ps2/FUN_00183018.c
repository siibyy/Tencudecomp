// Tenchu Wrath of Heaven PS2 - FUN_00183018 size 64
int FUN_00183018(){
  // 0x00183018: nop
  // 0x0018301c: COP1 FPU 0x46010034 // hitung 3D
  // 0x00183020: nop
  // 0x00183024: COP1 FPU 0x45000002 // hitung 3D
  // 0x00183028: nop
  // 0x0018302c: swc1 $f2, 68($s0) // FPU float
  // 0x00183030: lui $v1, 0x4140
  // 0x00183034: sw $v1, 112($s0)
  // 0x00183038: lwc2 $vf1, 68($s0) // VU PS2
  // 0x0018303c: COP1 FPU 0x44801000 // hitung 3D
  // 0x00183040: nop
  // 0x00183044: COP1 FPU 0x46020834 // hitung 3D
  // 0x00183048: nop
  // 0x0018304c: COP1 FPU 0x4500000b // hitung 3D
  // 0x00183050: nop
  // 0x00183054: lwc2 $vf0, 36($s0) // VU PS2
}
