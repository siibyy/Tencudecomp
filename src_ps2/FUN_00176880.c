// Tenchu Wrath of Heaven PS2 - FUN_00176880 size 64
int FUN_00176880(){
  // 0x00176880: addiu $sp, $sp, -48
  // 0x00176884: addiu $v1, $sp, 16
  // 0x00176888: ldc1 $f8, 0($a1) // FPU double
  // 0x0017688c: ldc1 $f9, 0($a2) // FPU double
  // 0x00176890: COP2 VU 0x4be9426c // Vector Unit PS2
  // 0x00176894: lwu $t1, 0($v1) // PS2 LWU
  // 0x00176898: addiu $a1, $sp, 32
  // 0x0017689c: ldc1 $f8, 0($a3) // FPU double
  // 0x001768a0: ldc1 $f9, 0($a2) // FPU double
  // 0x001768a4: COP2 VU 0x4be9426c // Vector Unit PS2
  // 0x001768a8: lwu $t1, 0($a1) // PS2 LWU
  // 0x001768ac: beq $t0, $zero, -> 0x001768d8
  // 0x001768b0: nop
  // 0x001768b4: addiu $a2, $sp, 0
  // 0x001768b8: ldc1 $f8, 0($v1) // FPU double
  // 0x001768bc: ldc1 $f9, 0($a1) // FPU double
}
