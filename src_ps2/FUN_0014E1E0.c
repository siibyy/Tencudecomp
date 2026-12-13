// Tenchu Wrath of Heaven PS2 - FUN_0014E1E0 size 64
int FUN_0014E1E0(){
  // 0x0014e1e0: addiu $sp, $sp, -48
  // 0x0014e1e4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0014e1e8: VU/COP2 0x7fb10010
  // 0x0014e1ec: VU/COP2 0x7fb00000
  // 0x0014e1f0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0014e1f4: lw $s0, 1160($a0)
  // 0x0014e1f8: COP1 FPU 0x44850000 // hitung 3D
  // 0x0014e1fc: nop
  // 0x0014e200: COP1 FPU 0x46800020 // hitung 3D
  // 0x0014e204: swc1 $f0, 76($a0) // FPU float
  // 0x0014e208: lui $v0, 0x0001
  // 0x0014e20c: sw $v0, 148($a0)
  // 0x0014e210: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0014e214: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x0014e218: jal 0x002367a0
  // 0x0014e21c: nop
}
