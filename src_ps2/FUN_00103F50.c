// Tenchu Wrath of Heaven PS2 - FUN_00103F50 size 64
int FUN_00103F50(){
  // 0x00103f50: ldc1 $f4, 0($a1) // FPU double
  // 0x00103f54: COP1 FPU 0x44086000 // hitung 3D
  // 0x00103f58: COP2 VU 0x48a82800 // Vector Unit PS2
  // 0x00103f5c: COP2 VU 0x4be52198 // Vector Unit PS2
  // 0x00103f60: jr $ra
  // 0x00103f64: lwu $a2, 0($a0) // PS2 LWU
  // 0x00103f68: ldc1 $f4, 0($a2) // FPU double
  // 0x00103f6c: ldc1 $f5, 48($a1) // FPU double
  // 0x00103f70: lq $a3, 0($a1) // PS2 128-bit
  // 0x00103f74: lq $t0, 16($a1) // PS2 128-bit
  // 0x00103f78: lq $t1, 32($a1) // PS2 128-bit
  // 0x00103f7c: COP2 VU 0x4bc42968 // Vector Unit PS2
  // 0x00103f80: VU/COP2 0x7c870000
  // 0x00103f84: VU/COP2 0x7c880010
  // 0x00103f88: VU/COP2 0x7c890020
  // 0x00103f8c: jr $ra
}
