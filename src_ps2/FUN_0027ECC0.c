// Tenchu Wrath of Heaven PS2 - FUN_0027ECC0 size 64
int FUN_0027ECC0(){
  // 0x0027ecc0: addiu $sp, $sp, -352
  // 0x0027ecc4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0027ecc8: VU/COP2 0x7fb10020
  // 0x0027eccc: VU/COP2 0x7fb00010
  // 0x0027ecd0: swc1 $f22, 8($sp) // FPU float
  // 0x0027ecd4: swc1 $f21, 4($sp) // FPU float
  // 0x0027ecd8: swc1 $f20, 0($sp) // FPU float
  // 0x0027ecdc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0027ece0: COP1 FPU 0x4480a000 // hitung 3D
  // 0x0027ece4: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x0027ece8: COP1 FPU 0x4600a0c6 // hitung 3D
  // 0x0027ecec: lq $t0, 592($a0) // PS2 128-bit
  // 0x0027ecf0: VU/COP2 0x7c880020
  // 0x0027ecf4: lui $v0, 0x4270
  // 0x0027ecf8: COP1 FPU 0x44821000 // hitung 3D
  // 0x0027ecfc: lwc2 $vf1, 596($a0) // VU PS2
}
