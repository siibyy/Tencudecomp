// Tenchu Wrath of Heaven PS2 - FUN_00129600 size 64
int FUN_00129600(){
  // 0x00129600: addiu $v1, $a0, 560
  // 0x00129604: lq $t0, 560($a0) // PS2 128-bit
  // 0x00129608: VU/COP2 0x7c880240
  // 0x0012960c: addiu $a2, $a0, 592
  // 0x00129610: ldc1 $f8, 0($a1) // FPU double
  // 0x00129614: ldc1 $f9, 0($v1) // FPU double
  // 0x00129618: COP2 VU 0x4be9426c // Vector Unit PS2
  // 0x0012961c: lwu $t1, 0($a2) // PS2 LWU
  // 0x00129620: ldc1 $f8, 0($a2) // FPU double
  // 0x00129624: COP2 VU 0x4bc8426a // Vector Unit PS2
  // 0x00129628: COP2 VU 0x4be00293 // Vector Unit PS2
  // 0x0012962c: COP2 VU 0x4b09483d // Vector Unit PS2
  // 0x00129630: COP2 VU 0x4b09524a // Vector Unit PS2
  // 0x00129634: COP2 VU 0x4a6903be // Vector Unit PS2
  // 0x00129638: COP2 VU 0x4be002ac // Vector Unit PS2
  // 0x0012963c: COP2 VU 0x4be85283 // Vector Unit PS2
}
