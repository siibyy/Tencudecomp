// Tenchu Wrath of Heaven PS2 - FUN_0027D2B0 size 64
int FUN_0027D2B0(){
  // 0x0027d2b0: addiu $sp, $sp, -80
  // 0x0027d2b4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0027d2b8: VU/COP2 0x7fb20020
  // 0x0027d2bc: VU/COP2 0x7fb10010
  // 0x0027d2c0: VU/COP2 0x7fb00000
  // 0x0027d2c4: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x0027d2c8: lq $t0, 0($a0) // PS2 128-bit
  // 0x0027d2cc: VU/COP2 0x7cc80000
  // 0x0027d2d0: lwc2 $vf0, -28684($gp) // VU PS2
  // 0x0027d2d4: COP1 FPU 0x46006043 // hitung 3D
  // 0x0027d2d8: addiu $v1, $sp, 64
  // 0x0027d2dc: ldc1 $f8, 0($a1) // FPU double
  // 0x0027d2e0: COP1 FPU 0x44020000 // hitung 3D
  // 0x0027d2e4: nop
  // 0x0027d2e8: COP2 VU 0x48a24800 // Vector Unit PS2
  // 0x0027d2ec: COP2 VU 0x4bc94218 // Vector Unit PS2
}
