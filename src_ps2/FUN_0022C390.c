// Tenchu Wrath of Heaven PS2 - FUN_0022C390 size 64
int FUN_0022C390(){
  // 0x0022c390: addiu $sp, $sp, -144
  // 0x0022c394: sd $ra, 128($sp) // PS2 64-bit Store Doubleword
  // 0x0022c398: VU/COP2 0x7fb60070
  // 0x0022c39c: VU/COP2 0x7fb50060
  // 0x0022c3a0: VU/COP2 0x7fb40050
  // 0x0022c3a4: VU/COP2 0x7fb30040
  // 0x0022c3a8: VU/COP2 0x7fb20030
  // 0x0022c3ac: VU/COP2 0x7fb10020
  // 0x0022c3b0: VU/COP2 0x7fb00010
  // 0x0022c3b4: swc1 $f20, 0($sp) // FPU float
  // 0x0022c3b8: daddu $s5, $a0, $zero // 64-bit PS2
  // 0x0022c3bc: COP1 FPU 0x46006506 // hitung 3D
  // 0x0022c3c0: daddu $s4, $a2, $zero // 64-bit PS2
  // 0x0022c3c4: daddu $s3, $a3, $zero // 64-bit PS2
  // 0x0022c3c8: daddu $s6, $t0, $zero // 64-bit PS2
  // 0x0022c3cc: daddu $s1, $zero, $zero // 64-bit PS2
}
