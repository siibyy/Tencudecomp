// Tenchu Wrath of Heaven PS2 - FUN_0020F9B0 size 64
int FUN_0020F9B0(){
  // 0x0020f9b0: addiu $sp, $sp, -16
  // 0x0020f9b4: addiu $a2, $sp, 0
  // 0x0020f9b8: addiu $a1, $a0, 32
  // 0x0020f9bc: addiu $v1, $a0, 592
  // 0x0020f9c0: ldc1 $f8, 0($a1) // FPU double
  // 0x0020f9c4: ldc1 $f9, 0($v1) // FPU double
  // 0x0020f9c8: COP2 VU 0x4bc9426c // Vector Unit PS2
  // 0x0020f9cc: lwu $t1, 0($a2) // PS2 LWU
  // 0x0020f9d0: addiu $a1, $a0, 304
  // 0x0020f9d4: ldc1 $f8, 0($a1) // FPU double
  // 0x0020f9d8: ldc1 $f9, 0($a2) // FPU double
  // 0x0020f9dc: COP2 VU 0x4bc84a68 // Vector Unit PS2
  // 0x0020f9e0: lwu $t1, 0($a1) // PS2 LWU
  // 0x0020f9e4: addiu $a0, $a0, 272
  // 0x0020f9e8: ldc1 $f8, 0($a0) // FPU double
  // 0x0020f9ec: ldc1 $f9, 0($a2) // FPU double
}
