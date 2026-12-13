// Tenchu Wrath of Heaven PS2 - FUN_0017B910 size 64
int FUN_0017B910(){
  // 0x0017b910: addiu $sp, $sp, -576
  // 0x0017b914: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x0017b918: VU/COP2 0x7fb40050
  // 0x0017b91c: VU/COP2 0x7fb30040
  // 0x0017b920: VU/COP2 0x7fb20030
  // 0x0017b924: VU/COP2 0x7fb10020
  // 0x0017b928: VU/COP2 0x7fb00010
  // 0x0017b92c: swc1 $f20, 0($sp) // FPU float
  // 0x0017b930: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0017b934: COP1 FPU 0x46006d06 // hitung 3D
  // 0x0017b938: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0017b93c: addiu $s2, $sp, 144
  // 0x0017b940: swc1 $f12, 0($s2) // FPU float
  // 0x0017b944: swc1 $f13, 148($sp) // FPU float
  // 0x0017b948: swc1 $f14, 152($sp) // FPU float
  // 0x0017b94c: lui $v1, 0x3f80
}
