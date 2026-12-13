// Tenchu Wrath of Heaven PS2 - FUN_0024A420 size 64
int FUN_0024A420(){
  // 0x0024a420: addiu $sp, $sp, -432
  // 0x0024a424: sd $ra, 144($sp) // PS2 64-bit Store Doubleword
  // 0x0024a428: VU/COP2 0x7fb70080
  // 0x0024a42c: VU/COP2 0x7fb60070
  // 0x0024a430: VU/COP2 0x7fb50060
  // 0x0024a434: VU/COP2 0x7fb40050
  // 0x0024a438: VU/COP2 0x7fb30040
  // 0x0024a43c: VU/COP2 0x7fb20030
  // 0x0024a440: VU/COP2 0x7fb10020
  // 0x0024a444: VU/COP2 0x7fb00010
  // 0x0024a448: swc1 $f21, 4($sp) // FPU float
  // 0x0024a44c: swc1 $f20, 0($sp) // FPU float
  // 0x0024a450: COP1 FPU 0x46006506 // hitung 3D
  // 0x0024a454: daddu $s7, $a2, $zero // 64-bit PS2
  // 0x0024a458: daddu $s3, $zero, $zero // 64-bit PS2
  // 0x0024a45c: lui $v0, 0x0041
}
