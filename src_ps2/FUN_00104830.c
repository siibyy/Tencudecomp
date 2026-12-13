// Tenchu Wrath of Heaven PS2 - FUN_00104830 size 64
int FUN_00104830(){
  // 0x00104830: lwc2 $vf0, 0($a1) // VU PS2
  // 0x00104834: swc1 $f0, 0($a0) // FPU float
  // 0x00104838: lwc2 $vf1, 4($a1) // VU PS2
  // 0x0010483c: swc1 $f1, 4($a0) // FPU float
  // 0x00104840: lwc2 $vf0, 8($a1) // VU PS2
  // 0x00104844: jr $ra
  // 0x00104848: swc1 $f0, 8($a0) // FPU float
  // 0x0010484c: nop
  // 0x00104850: ldc1 $f4, 0($a1) // FPU double
  // 0x00104854: ldc1 $f5, 0($a2) // FPU double
  // 0x00104858: COP1 FPU 0x44086000 // hitung 3D
  // 0x0010485c: COP2 VU 0x48a83000 // Vector Unit PS2
  // 0x00104860: COP2 VU 0x4a29233c // Vector Unit PS2
  // 0x00104864: COP2 VU 0x4b0001c3 // Vector Unit PS2
  // 0x00104868: COP2 VU 0x4b063a2c // Vector Unit PS2
  // 0x0010486c: COP2 VU 0x4bc621bc // Vector Unit PS2
}
