// Tenchu Wrath of Heaven PS2 - FUN_00282470 size 64
int FUN_00282470(){
  // 0x00282470: addiu $sp, $sp, -176
  // 0x00282474: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00282478: VU/COP2 0x7fb30040
  // 0x0028247c: VU/COP2 0x7fb20030
  // 0x00282480: VU/COP2 0x7fb10020
  // 0x00282484: VU/COP2 0x7fb00010
  // 0x00282488: swc1 $f21, 4($sp) // FPU float
  // 0x0028248c: swc1 $f20, 0($sp) // FPU float
  // 0x00282490: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x00282494: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00282498: COP1 FPU 0x4480a000 // hitung 3D
  // 0x0028249c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002824a0: addiu $v0, $sp, 160
  // 0x002824a4: ldc1 $f8, 0($a2) // FPU double
  // 0x002824a8: COP2 VU 0x4bc8426a // Vector Unit PS2
  // 0x002824ac: COP2 VU 0x4be00293 // Vector Unit PS2
}
