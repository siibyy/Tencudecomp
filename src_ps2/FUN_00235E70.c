// Tenchu Wrath of Heaven PS2 - FUN_00235E70 size 64
int FUN_00235E70(){
  // 0x00235e70: addiu $sp, $sp, -48
  // 0x00235e74: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00235e78: VU/COP2 0x7fb10010
  // 0x00235e7c: VU/COP2 0x7fb00000
  // 0x00235e80: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00235e84: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x00235e88: lwc2 $vf1, 32($a1) // VU PS2
  // 0x00235e8c: lwc2 $vf0, 32($a0) // VU PS2
  // 0x00235e90: COP1 FPU 0x46000b01 // hitung 3D
  // 0x00235e94: lwc2 $vf1, 40($a1) // VU PS2
  // 0x00235e98: lwc2 $vf0, 40($a0) // VU PS2
  // 0x00235e9c: COP1 FPU 0x46000b41 // hitung 3D
  // 0x00235ea0: lwc2 $vf14, 292($a0) // VU PS2
  // 0x00235ea4: jal 0x00235d80
  // 0x00235ea8: nop
  // 0x00235eac: swc1 $f0, 0($s0) // FPU float
}
