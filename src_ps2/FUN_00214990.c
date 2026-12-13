// Tenchu Wrath of Heaven PS2 - FUN_00214990 size 64
int FUN_00214990(){
  // 0x00214990: addiu $sp, $sp, -48
  // 0x00214994: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00214998: VU/COP2 0x7fb10010
  // 0x0021499c: VU/COP2 0x7fb00000
  // 0x002149a0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002149a4: addiu $s0, $s1, 1744
  // 0x002149a8: lwc2 $vf12, 292($a0) // VU PS2
  // 0x002149ac: lwc2 $vf13, 876($a0) // VU PS2
  // 0x002149b0: jal 0x0023c370
  // 0x002149b4: nop
  // 0x002149b8: lui $v1, 0x3f7a
  // 0x002149bc: ori $v1, $v1, 0xe148
  // 0x002149c0: COP1 FPU 0x44830800 // hitung 3D
  // 0x002149c4: lwc2 $vf0, 876($s1) // VU PS2
  // 0x002149c8: COP1 FPU 0x46010002 // hitung 3D
  // 0x002149cc: swc1 $f0, 876($s1) // FPU float
}
