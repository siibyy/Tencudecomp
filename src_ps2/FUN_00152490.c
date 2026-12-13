// Tenchu Wrath of Heaven PS2 - FUN_00152490 size 64
int FUN_00152490(){
  // 0x00152490: addiu $sp, $sp, -64
  // 0x00152494: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00152498: VU/COP2 0x7fb10010
  // 0x0015249c: VU/COP2 0x7fb00000
  // 0x001524a0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001524a4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001524a8: VU/COP2 0x7c800000
  // 0x001524ac: addiu $v0, $sp, 48
  // 0x001524b0: ldc1 $f8, 0($s0) // FPU double
  // 0x001524b4: COP2 VU 0x4be9433c // Vector Unit PS2
  // 0x001524b8: COP2 VU 0x4be9422a // Vector Unit PS2
  // 0x001524bc: lwu $t0, 0($v0) // PS2 LWU
  // 0x001524c0: lwc2 $vf0, 0($a1) // VU PS2
  // 0x001524c4: COP1 FPU 0x46000307 // hitung 3D
  // 0x001524c8: lwc2 $vf0, 8($a1) // VU PS2
  // 0x001524cc: COP1 FPU 0x46000347 // hitung 3D
}
