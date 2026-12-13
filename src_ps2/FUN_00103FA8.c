// Tenchu Wrath of Heaven PS2 - FUN_00103FA8 size 64
int FUN_00103FA8(){
  // 0x00103fa8: lq $a2, 0($a1) // PS2 128-bit
  // 0x00103fac: lq $a3, 16($a1) // PS2 128-bit
  // 0x00103fb0: lq $t0, 32($a1) // PS2 128-bit
  // 0x00103fb4: lq $t1, 48($a1) // PS2 128-bit
  // 0x00103fb8: VU/COP2 0x7c860000
  // 0x00103fbc: VU/COP2 0x7c870010
  // 0x00103fc0: VU/COP2 0x7c880020
  // 0x00103fc4: jr $ra
  // 0x00103fc8: VU/COP2 0x7c890030
  // 0x00103fcc: nop
  // 0x00103fd0: ldc1 $f4, 0($a1) // FPU double
  // 0x00103fd4: COP2 VU 0x4be5217d // Vector Unit PS2
  // 0x00103fd8: jr $ra
  // 0x00103fdc: lwu $a1, 0($a0) // PS2 LWU
  // 0x00103fe0: ldc1 $f4, 0($a1) // FPU double
  // 0x00103fe4: COP2 VU 0x4be5217c // Vector Unit PS2
}
