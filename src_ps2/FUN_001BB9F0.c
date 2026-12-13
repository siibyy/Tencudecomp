// Tenchu Wrath of Heaven PS2 - FUN_001BB9F0 size 64
int FUN_001BB9F0(){
  // 0x001bb9f0: addiu $sp, $sp, -96
  // 0x001bb9f4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001bb9f8: VU/COP2 0x7fb20030
  // 0x001bb9fc: VU/COP2 0x7fb10020
  // 0x001bba00: VU/COP2 0x7fb00010
  // 0x001bba04: swc1 $f21, 4($sp) // FPU float
  // 0x001bba08: swc1 $f20, 0($sp) // FPU float
  // 0x001bba0c: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001bba10: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001bba14: COP1 FPU 0x46006546 // hitung 3D
  // 0x001bba18: COP1 FPU 0x46006d06 // hitung 3D
  // 0x001bba1c: COP1 FPU 0x44801000 // hitung 3D
  // 0x001bba20: nop
  // 0x001bba24: COP1 FPU 0x460010c6 // hitung 3D
  // 0x001bba28: addiu $v0, $sp, 80
  // 0x001bba2c: lq $t0, 0($a0) // PS2 128-bit
}
