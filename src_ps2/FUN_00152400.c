// Tenchu Wrath of Heaven PS2 - FUN_00152400 size 64
int FUN_00152400(){
  // 0x00152400: addiu $sp, $sp, -48
  // 0x00152404: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00152408: VU/COP2 0x7fb00000
  // 0x0015240c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00152410: VU/COP2 0x7c800000
  // 0x00152414: addiu $v0, $sp, 32
  // 0x00152418: ldc1 $f8, 0($a2) // FPU double
  // 0x0015241c: ldc1 $f9, 0($a1) // FPU double
  // 0x00152420: COP2 VU 0x4be9426c // Vector Unit PS2
  // 0x00152424: lwu $t1, 0($v0) // PS2 LWU
  // 0x00152428: lwc2 $vf0, 32($sp) // VU PS2
  // 0x0015242c: COP1 FPU 0x46000307 // hitung 3D
  // 0x00152430: lwc2 $vf0, 40($sp) // VU PS2
  // 0x00152434: COP1 FPU 0x46000347 // hitung 3D
  // 0x00152438: jal 0x0011e748
  // 0x0015243c: nop
}
