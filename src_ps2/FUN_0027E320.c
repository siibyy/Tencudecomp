// Tenchu Wrath of Heaven PS2 - FUN_0027E320 size 64
int FUN_0027E320(){
  // 0x0027e320: addiu $sp, $sp, -304
  // 0x0027e324: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0027e328: VU/COP2 0x7fb00000
  // 0x0027e32c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0027e330: lui $a3, 0x0002
  // 0x0027e334: addiu $a1, $sp, 272
  // 0x0027e338: VU/COP2 0x7ca00000
  // 0x0027e33c: lwc2 $vf0, 592($a0) // VU PS2
  // 0x0027e340: swc1 $f0, 32($a0) // FPU float
  // 0x0027e344: lwc2 $vf0, 600($a0) // VU PS2
  // 0x0027e348: swc1 $f0, 40($a0) // FPU float
  // 0x0027e34c: lwc2 $vf1, 1348($a0) // VU PS2
  // 0x0027e350: lui $v0, 0x4316
  // 0x0027e354: COP1 FPU 0x44820000 // hitung 3D
  // 0x0027e358: nop
  // 0x0027e35c: COP1 FPU 0x46010000 // hitung 3D
}
