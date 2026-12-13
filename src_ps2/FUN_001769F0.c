// Tenchu Wrath of Heaven PS2 - FUN_001769F0 size 64
int FUN_001769F0(){
  // 0x001769f0: addiu $sp, $sp, -64
  // 0x001769f4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001769f8: VU/COP2 0x7fb10020
  // 0x001769fc: VU/COP2 0x7fb00010
  // 0x00176a00: swc1 $f22, 8($sp) // FPU float
  // 0x00176a04: swc1 $f21, 4($sp) // FPU float
  // 0x00176a08: swc1 $f20, 0($sp) // FPU float
  // 0x00176a0c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00176a10: COP1 FPU 0x46006546 // hitung 3D
  // 0x00176a14: daddu $s1, $a3, $zero // 64-bit PS2
  // 0x00176a18: lui $v0, 0x4334
  // 0x00176a1c: COP1 FPU 0x44820800 // hitung 3D
  // 0x00176a20: COP1 FPU 0x44850000 // hitung 3D
  // 0x00176a24: nop
  // 0x00176a28: COP1 FPU 0x46800020 // hitung 3D
  // 0x00176a2c: COP1 FPU 0x46000d03 // hitung 3D
}
