// Tenchu Wrath of Heaven PS2 - FUN_00404040 size 64
int FUN_00404040(){
  // 0x00404040: COP1 FPU 0x45cca800 // hitung 3D
  // 0x00404044: lwc2 $vf28, 8192($a0) // VU PS2
  // 0x00404048: lwc2 $vf20, 20480($t4) // VU PS2
  // 0x0040404c: COP0 0x43480000 // TLB/MMU PS2
  // 0x00404050: lui $zero, 0x0000
  // 0x00404054: lui $ra, 0xbe77
  // 0x00404058: lui $zero, 0x4189
  // 0x0040405c: movci $zero, $zero // FPU cond move
  // 0x00404060: COP1 FPU 0x45e25000 // hitung 3D
  // 0x00404064: lwc2 $vf26, 8192($a0) // VU PS2
  // 0x00404068: lwc2 $vf7, 8192($t6) // VU PS2
  // 0x0040406c: COP0 0x43480000 // TLB/MMU PS2
  // 0x00404070: lui $zero, 0x0000
  // 0x00404074: lui $ra, 0xbe77
  // 0x00404078: lui $zero, 0x4189
  // 0x0040407c: movci $zero, $zero // FPU cond move
}
