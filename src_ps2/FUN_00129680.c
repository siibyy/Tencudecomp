// Tenchu Wrath of Heaven PS2 - FUN_00129680 size 64
int FUN_00129680(){
  // 0x00129680: addiu $sp, $sp, -48
  // 0x00129684: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00129688: VU/COP2 0x7fb00010
  // 0x0012968c: swc1 $f20, 0($sp) // FPU float
  // 0x00129690: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00129694: COP1 FPU 0x46006506 // hitung 3D
  // 0x00129698: lq $t0, 560($a0) // PS2 128-bit
  // 0x0012969c: VU/COP2 0x7c880240
  // 0x001296a0: lwc2 $vf12, 292($a0) // VU PS2
  // 0x001296a4: jal 0x001511c0
  // 0x001296a8: nop
  // 0x001296ac: COP1 FPU 0x46000007 // hitung 3D
  // 0x001296b0: COP1 FPU 0x4600a002 // hitung 3D
  // 0x001296b4: swc1 $f0, 592($s0) // FPU float
  // 0x001296b8: lwc2 $vf12, 292($s0) // VU PS2
  // 0x001296bc: jal 0x00151200
}
