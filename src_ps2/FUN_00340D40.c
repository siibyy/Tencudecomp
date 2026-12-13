// Tenchu Wrath of Heaven PS2 - FUN_00340D40 size 64
int FUN_00340D40(){
  // 0x00340d40: lui $v1, 0x3f77
  // 0x00340d44: ori $v1, $v1, 0xced9
  // 0x00340d48: COP1 FPU 0x44830800 // hitung 3D
  // 0x00340d4c: lwc2 $vf0, 48($a0) // VU PS2
  // 0x00340d50: COP1 FPU 0x46000802 // hitung 3D
  // 0x00340d54: swc1 $f0, 48($a1) // FPU float
  // 0x00340d58: lui $v1, 0x3f5d
  // 0x00340d5c: ori $v1, $v1, 0xb22d
  // 0x00340d60: COP1 FPU 0x44830800 // hitung 3D
  // 0x00340d64: lwc2 $vf0, 48($a0) // VU PS2
  // 0x00340d68: COP1 FPU 0x46000802 // hitung 3D
  // 0x00340d6c: swc1 $f0, 52($a1) // FPU float
  // 0x00340d70: lui $v1, 0x3f29
  // 0x00340d74: ori $v1, $v1, 0x374c
  // 0x00340d78: COP1 FPU 0x44830800 // hitung 3D
  // 0x00340d7c: lwc2 $vf0, 48($a0) // VU PS2
}
