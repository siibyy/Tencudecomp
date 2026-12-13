// Tenchu Wrath of Heaven PS2 - FUN_00228F30 size 64
int FUN_00228F30(){
  // 0x00228f30: addiu $sp, $sp, -80
  // 0x00228f34: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00228f38: VU/COP2 0x7fb00010
  // 0x00228f3c: swc1 $f21, 4($sp) // FPU float
  // 0x00228f40: swc1 $f20, 0($sp) // FPU float
  // 0x00228f44: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00228f48: COP1 FPU 0x46006546 // hitung 3D
  // 0x00228f4c: COP1 FPU 0x46006d06 // hitung 3D
  // 0x00228f50: addiu $v0, $sp, 48
  // 0x00228f54: lq $t0, 0($a1) // PS2 128-bit
  // 0x00228f58: VU/COP2 0x7c480000
  // 0x00228f5c: addiu $v0, $sp, 64
  // 0x00228f60: lq $t0, 0($a2) // PS2 128-bit
  // 0x00228f64: VU/COP2 0x7c480000
  // 0x00228f68: lwc2 $vf1, 0($a1) // VU PS2
  // 0x00228f6c: lwc2 $vf0, 0($a2) // VU PS2
}
