// Tenchu Wrath of Heaven PS2 - FUN_0027DEC0 size 64
int FUN_0027DEC0(){
  // 0x0027dec0: addiu $sp, $sp, -64
  // 0x0027dec4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0027dec8: VU/COP2 0x7fb10020
  // 0x0027decc: VU/COP2 0x7fb00010
  // 0x0027ded0: swc1 $f22, 8($sp) // FPU float
  // 0x0027ded4: swc1 $f21, 4($sp) // FPU float
  // 0x0027ded8: swc1 $f20, 0($sp) // FPU float
  // 0x0027dedc: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0027dee0: COP1 FPU 0x46006586 // hitung 3D
  // 0x0027dee4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0027dee8: lwc2 $vf0, 8($a0) // VU PS2
  // 0x0027deec: COP1 FPU 0x460c0500 // hitung 3D
  // 0x0027def0: COP1 FPU 0x4600b546 // hitung 3D
  // 0x0027def4: COP1 FPU 0x44800000 // hitung 3D
  // 0x0027def8: nop
  // 0x0027defc: COP1 FPU 0x4600b036 // hitung 3D
}
