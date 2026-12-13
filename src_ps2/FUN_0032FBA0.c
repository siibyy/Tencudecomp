// Tenchu Wrath of Heaven PS2 - FUN_0032FBA0 size 64
int FUN_0032FBA0(){
  // 0x0032fba0: addiu $sp, $sp, -80
  // 0x0032fba4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0032fba8: VU/COP2 0x7fb00000
  // 0x0032fbac: daddu $t1, $a0, $zero // 64-bit PS2
  // 0x0032fbb0: daddu $t0, $a1, $zero // 64-bit PS2
  // 0x0032fbb4: daddu $s0, $a3, $zero // 64-bit PS2
  // 0x0032fbb8: addiu $v1, $sp, 48
  // 0x0032fbbc: ldc1 $f8, 0($a2) // FPU double
  // 0x0032fbc0: COP2 VU 0x4bc8426a // Vector Unit PS2
  // 0x0032fbc4: COP2 VU 0x4be00293 // Vector Unit PS2
  // 0x0032fbc8: COP2 VU 0x4b09483d // Vector Unit PS2
  // 0x0032fbcc: COP2 VU 0x4b09524a // Vector Unit PS2
  // 0x0032fbd0: COP2 VU 0x4a6903be // Vector Unit PS2
  // 0x0032fbd4: COP2 VU 0x4be002ac // Vector Unit PS2
  // 0x0032fbd8: COP2 VU 0x4be85283 // Vector Unit PS2
  // 0x0032fbdc: COP2 VU 0x4a0003bf // Vector Unit PS2
}
