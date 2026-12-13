// Tenchu Wrath of Heaven PS2 - FUN_00403040 size 64
int FUN_00403040(){
  // 0x00403040: lui $t8, 0x9375
  // 0x00403044: lui $s1, 0x6873
  // 0x00403048: lui $s5, 0x3f7d
  // 0x0040304c: j 0x00000004
  // 0x00403050: COP1 FPU 0x45025000 // hitung 3D
  // 0x00403054: lwc2 $vf0, -16384($v0) // VU PS2
  // 0x00403058: lwc2 $vf29, -16384($a1) // VU PS2
  // 0x0040305c: COP0 0x42c80000 // TLB/MMU PS2
  // 0x00403060: lui $t8, 0x9375
  // 0x00403064: lui $s1, 0x6873
  // 0x00403068: lui $s5, 0x3f7d
  // 0x0040306c: j 0x00000004
  // 0x00403070: COP1 FPU 0x44bd4000 // hitung 3D
  // 0x00403074: lwc2 $vf0, -16384($v0) // VU PS2
  // 0x00403078: lwc2 $vf3, -24576($a2) // VU PS2
  // 0x0040307c: COP0 0x42c80000 // TLB/MMU PS2
}
