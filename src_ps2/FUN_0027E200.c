// Tenchu Wrath of Heaven PS2 - FUN_0027E200 size 64
int FUN_0027E200(){
  // 0x0027e200: addiu $sp, $sp, -112
  // 0x0027e204: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0027e208: VU/COP2 0x7fb20030
  // 0x0027e20c: VU/COP2 0x7fb10020
  // 0x0027e210: VU/COP2 0x7fb00010
  // 0x0027e214: swc1 $f20, 0($sp) // FPU float
  // 0x0027e218: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0027e21c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0027e220: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0027e224: lwc2 $vf0, 632($a0) // VU PS2
  // 0x0027e228: COP1 FPU 0x44800800 // hitung 3D
  // 0x0027e22c: nop
  // 0x0027e230: COP1 FPU 0x46000832 // hitung 3D
  // 0x0027e234: nop
  // 0x0027e238: COP1 FPU 0x4501002a // hitung 3D
  // 0x0027e23c: nop
}
