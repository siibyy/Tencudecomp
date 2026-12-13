// Tenchu Wrath of Heaven PS2 - FUN_002E7E80 size 64
int FUN_002E7E80(){
  // 0x002e7e80: addiu $sp, $sp, -48
  // 0x002e7e84: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002e7e88: VU/COP2 0x7fb10010
  // 0x002e7e8c: VU/COP2 0x7fb00000
  // 0x002e7e90: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002e7e94: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002e7e98: lui $v0, 0x4120
  // 0x002e7e9c: COP1 FPU 0x44821000 // hitung 3D
  // 0x002e7ea0: lwc2 $vf0, 48($a1) // VU PS2
  // 0x002e7ea4: COP1 FPU 0x46001042 // hitung 3D
  // 0x002e7ea8: lwc2 $vf0, 0($a1) // VU PS2
  // 0x002e7eac: COP1 FPU 0x46010001 // hitung 3D
  // 0x002e7eb0: swc1 $f0, 16($a1) // FPU float
  // 0x002e7eb4: lwc2 $vf1, 4($a1) // VU PS2
  // 0x002e7eb8: lui $v0, 0x43a0
  // 0x002e7ebc: COP1 FPU 0x44820000 // hitung 3D
}
