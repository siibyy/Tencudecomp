// Tenchu Wrath of Heaven PS2 - FUN_00104850 size 64
int FUN_00104850(){
  // 0x00104850: ldc1 $f4, 0($a1) // FPU double
  // 0x00104854: ldc1 $f5, 0($a2) // FPU double
  // 0x00104858: COP1 FPU 0x44086000 // hitung 3D
  // 0x0010485c: COP2 VU 0x48a83000 // Vector Unit PS2
  // 0x00104860: COP2 VU 0x4a29233c // Vector Unit PS2
  // 0x00104864: COP2 VU 0x4b0001c3 // Vector Unit PS2
  // 0x00104868: COP2 VU 0x4b063a2c // Vector Unit PS2
  // 0x0010486c: COP2 VU 0x4bc621bc // Vector Unit PS2
  // 0x00104870: COP2 VU 0x4bc82a48 // Vector Unit PS2
  // 0x00104874: jr $ra
  // 0x00104878: lwu $t1, 0($a0) // PS2 LWU
  // 0x0010487c: nop
  // 0x00104880: ldc1 $f4, 0($a1) // FPU double
  // 0x00104884: COP1 FPU 0x44086000 // hitung 3D
  // 0x00104888: COP2 VU 0x48a82800 // Vector Unit PS2
  // 0x0010488c: COP2 VU 0x4bc52118 // Vector Unit PS2
}
