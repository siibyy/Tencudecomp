// Tenchu Wrath of Heaven PS2 - FUN_00130270 size 64
int FUN_00130270(){
  // 0x00130270: addiu $sp, $sp, -288
  // 0x00130274: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00130278: VU/COP2 0x7fb00000
  // 0x0013027c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00130280: sw $zero, 236($a0)
  // 0x00130284: lwc2 $vf0, 192($a0) // VU PS2
  // 0x00130288: COP1 FPU 0x46000005 // hitung 3D
  // 0x0013028c: lwc2 $vf1, 200($a0) // VU PS2
  // 0x00130290: COP1 FPU 0x46000845 // hitung 3D
  // 0x00130294: COP1 FPU 0x46010040 // hitung 3D
  // 0x00130298: lui $v1, 0x3f80
  // 0x0013029c: COP1 FPU 0x44830000 // hitung 3D
  // 0x001302a0: nop
  // 0x001302a4: COP1 FPU 0x46000836 // hitung 3D
  // 0x001302a8: nop
  // 0x001302ac: COP1 FPU 0x45010022 // hitung 3D
}
