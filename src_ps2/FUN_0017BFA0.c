// Tenchu Wrath of Heaven PS2 - FUN_0017BFA0 size 64
int FUN_0017BFA0(){
  // 0x0017bfa0: addiu $sp, $sp, -16
  // 0x0017bfa4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0017bfa8: lwc2 $vf0, 0($a0) // VU PS2
  // 0x0017bfac: COP1 FPU 0x46000042 // hitung 3D
  // 0x0017bfb0: lwc2 $vf0, 4($a0) // VU PS2
  // 0x0017bfb4: COP1 FPU 0x46000002 // hitung 3D
  // 0x0017bfb8: COP1 FPU 0x46000818 // hitung 3D
  // 0x0017bfbc: lwc2 $vf0, 8($a0) // VU PS2
  // 0x0017bfc0: COP1 FPU 0x4600031c // hitung 3D
  // 0x0017bfc4: jal 0x001517e0
  // 0x0017bfc8: nop
  // 0x0017bfcc: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0017bfd0: addiu $sp, $sp, 16
  // 0x0017bfd4: jr $ra
  // 0x0017bfd8: nop
  // 0x0017bfdc: nop
}
