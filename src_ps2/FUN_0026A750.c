// Tenchu Wrath of Heaven PS2 - FUN_0026A750 size 64
int FUN_0026A750(){
  // 0x0026a750: addiu $sp, $sp, -112
  // 0x0026a754: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0026a758: VU/COP2 0x7fb00010
  // 0x0026a75c: swc1 $f21, 4($sp) // FPU float
  // 0x0026a760: swc1 $f20, 0($sp) // FPU float
  // 0x0026a764: COP1 FPU 0x46006506 // hitung 3D
  // 0x0026a768: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0026a76c: COP1 FPU 0x44800000 // hitung 3D
  // 0x0026a770: nop
  // 0x0026a774: COP1 FPU 0x4600a034 // hitung 3D
  // 0x0026a778: nop
  // 0x0026a77c: COP1 FPU 0x45000002 // hitung 3D
  // 0x0026a780: nop
  // 0x0026a784: COP1 FPU 0x46000506 // hitung 3D
  // 0x0026a788: lui $v1, 0x3f80
  // 0x0026a78c: COP1 FPU 0x44830000 // hitung 3D
}
