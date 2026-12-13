// Tenchu Wrath of Heaven PS2 - FUN_0022B770 size 64
int FUN_0022B770(){
  // 0x0022b770: addiu $sp, $sp, -32
  // 0x0022b774: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0022b778: VU/COP2 0x7fb00000
  // 0x0022b77c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0022b780: lwc2 $vf1, 20($a0) // VU PS2
  // 0x0022b784: lwc2 $vf0, 820($a2) // VU PS2
  // 0x0022b788: COP1 FPU 0x46000836 // hitung 3D
  // 0x0022b78c: nop
  // 0x0022b790: COP1 FPU 0x45010004 // hitung 3D
  // 0x0022b794: nop
  // 0x0022b798: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0022b79c: beq $zero, $zero, -> 0x0022b8dc
  // 0x0022b7a0: nop
  // 0x0022b7a4: lwc2 $vf1, 36($s0) // VU PS2
  // 0x0022b7a8: lwc2 $vf0, 804($a2) // VU PS2
  // 0x0022b7ac: COP1 FPU 0x46000834 // hitung 3D
}
