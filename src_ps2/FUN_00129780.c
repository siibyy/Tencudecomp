// Tenchu Wrath of Heaven PS2 - FUN_00129780 size 64
int FUN_00129780(){
  // 0x00129780: addiu $sp, $sp, -464
  // 0x00129784: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00129788: VU/COP2 0x7fb00010
  // 0x0012978c: swc1 $f20, 0($sp) // FPU float
  // 0x00129790: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00129794: COP1 FPU 0x4480a000 // hitung 3D
  // 0x00129798: addiu $a1, $sp, 448
  // 0x0012979c: lwu $zero, 0($a1) // PS2 LWU
  // 0x001297a0: lwc2 $vf1, 4($a0) // VU PS2
  // 0x001297a4: lui $v0, 0x4120
  // 0x001297a8: COP1 FPU 0x44820000 // hitung 3D
  // 0x001297ac: nop
  // 0x001297b0: COP1 FPU 0x46010001 // hitung 3D
  // 0x001297b4: swc1 $f0, 452($sp) // FPU float
  // 0x001297b8: addiu $v0, $sp, 80
  // 0x001297bc: lq $t0, 0($a0) // PS2 128-bit
}
