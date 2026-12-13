// Tenchu Wrath of Heaven PS2 - FUN_0023F2F0 size 64
int FUN_0023F2F0(){
  // 0x0023f2f0: addiu $sp, $sp, -48
  // 0x0023f2f4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0023f2f8: VU/COP2 0x7fb10010
  // 0x0023f2fc: VU/COP2 0x7fb00000
  // 0x0023f300: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0023f304: addiu $s0, $s1, 1744
  // 0x0023f308: addiu $a1, $s1, 624
  // 0x0023f30c: addiu $v1, $s1, 272
  // 0x0023f310: ldc1 $f8, 0($s0) // FPU double
  // 0x0023f314: ldc1 $f9, 0($v1) // FPU double
  // 0x0023f318: COP2 VU 0x4be9426c // Vector Unit PS2
  // 0x0023f31c: lwu $t1, 0($a1) // PS2 LWU
  // 0x0023f320: lwc2 $vf1, 1772($a0) // VU PS2
  // 0x0023f324: COP1 FPU 0x44800000 // hitung 3D
  // 0x0023f328: nop
  // 0x0023f32c: COP1 FPU 0x46000834 // hitung 3D
}
