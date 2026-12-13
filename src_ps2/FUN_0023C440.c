// Tenchu Wrath of Heaven PS2 - FUN_0023C440 size 64
int FUN_0023C440(){
  // 0x0023c440: addiu $sp, $sp, -96
  // 0x0023c444: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0023c448: VU/COP2 0x7fb30040
  // 0x0023c44c: VU/COP2 0x7fb20030
  // 0x0023c450: VU/COP2 0x7fb10020
  // 0x0023c454: VU/COP2 0x7fb00010
  // 0x0023c458: swc1 $f21, 4($sp) // FPU float
  // 0x0023c45c: swc1 $f20, 0($sp) // FPU float
  // 0x0023c460: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0023c464: COP1 FPU 0x46006546 // hitung 3D
  // 0x0023c468: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0023c46c: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0023c470: daddu $s0, $a3, $zero // 64-bit PS2
  // 0x0023c474: lui $v0, 0x3f80
  // 0x0023c478: COP1 FPU 0x4482a000 // hitung 3D
  // 0x0023c47c: jal 0x002a4990
}
