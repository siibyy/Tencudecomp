// Tenchu Wrath of Heaven PS2 - FUN_0022B560 size 64
int FUN_0022B560(){
  // 0x0022b560: addiu $sp, $sp, -16
  // 0x0022b564: addiu $a3, $sp, 0
  // 0x0022b568: addiu $v1, $a0, 32
  // 0x0022b56c: ldc1 $f8, 0($v1) // FPU double
  // 0x0022b570: ldc1 $f9, 0($a1) // FPU double
  // 0x0022b574: COP2 VU 0x4bc84a68 // Vector Unit PS2
  // 0x0022b578: lwu $t1, 0($a3) // PS2 LWU
  // 0x0022b57c: lwc2 $vf2, 32($a0) // VU PS2
  // 0x0022b580: lwc2 $vf1, 0($sp) // VU PS2
  // 0x0022b584: COP1 FPU 0x46020834 // hitung 3D
  // 0x0022b588: nop
  // 0x0022b58c: COP1 FPU 0x4500000a // hitung 3D
  // 0x0022b590: nop
  // 0x0022b594: lwc2 $vf0, 64($a0) // VU PS2
  // 0x0022b598: COP1 FPU 0x46000801 // hitung 3D
  // 0x0022b59c: swc1 $f0, 800($a2) // FPU float
}
