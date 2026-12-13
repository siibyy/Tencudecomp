// Tenchu Wrath of Heaven PS2 - FUN_00152250 size 64
int FUN_00152250(){
  // 0x00152250: addiu $sp, $sp, -64
  // 0x00152254: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00152258: VU/COP2 0x7fb10020
  // 0x0015225c: VU/COP2 0x7fb00010
  // 0x00152260: swc1 $f21, 4($sp) // FPU float
  // 0x00152264: swc1 $f20, 0($sp) // FPU float
  // 0x00152268: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0015226c: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00152270: COP1 FPU 0x46006546 // hitung 3D
  // 0x00152274: jal 0x0011e1e0
  // 0x00152278: nop
  // 0x0015227c: COP1 FPU 0x46000506 // hitung 3D
  // 0x00152280: COP1 FPU 0x4600ab06 // hitung 3D
  // 0x00152284: jal 0x0011e558
  // 0x00152288: nop
  // 0x0015228c: lui $at, 0x0039
}
