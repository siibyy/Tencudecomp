// Tenchu Wrath of Heaven PS2 - FUN_00104880 size 64
int FUN_00104880(){
  // 0x00104880: ldc1 $f4, 0($a1) // FPU double
  // 0x00104884: COP1 FPU 0x44086000 // hitung 3D
  // 0x00104888: COP2 VU 0x48a82800 // Vector Unit PS2
  // 0x0010488c: COP2 VU 0x4bc52118 // Vector Unit PS2
  // 0x00104890: jr $ra
  // 0x00104894: lwu $a0, 0($a0) // PS2 LWU
  // 0x00104898: COP2 VU 0x4be0012c // Vector Unit PS2
  // 0x0010489c: lui $v0, 0x4580
