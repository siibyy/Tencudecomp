// Tenchu Wrath of Heaven PS2 - FUN_0012E210 size 64
int FUN_0012E210(){
  // 0x0012e210: addiu $sp, $sp, -352
  // 0x0012e214: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0012e218: VU/COP2 0x7fb10020
  // 0x0012e21c: VU/COP2 0x7fb00010
  // 0x0012e220: swc1 $f20, 0($sp) // FPU float
  // 0x0012e224: daddu $v1, $a0, $zero // 64-bit PS2
  // 0x0012e228: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0012e22c: lh $a3, 98($a1)
  // 0x0012e230: COP1 FPU 0x44870000 // hitung 3D
  // 0x0012e234: nop
  // 0x0012e238: COP1 FPU 0x46800060 // hitung 3D
  // 0x0012e23c: lui $a0, 0x40a0
  // 0x0012e240: COP1 FPU 0x44840000 // hitung 3D
  // 0x0012e244: nop
  // 0x0012e248: COP1 FPU 0x46010500 // hitung 3D
  // 0x0012e24c: lh $a0, 100($a1)
}
