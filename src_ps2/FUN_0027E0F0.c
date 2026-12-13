// Tenchu Wrath of Heaven PS2 - FUN_0027E0F0 size 64
int FUN_0027E0F0(){
  // 0x0027e0f0: addiu $sp, $sp, -112
  // 0x0027e0f4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0027e0f8: VU/COP2 0x7fb20030
  // 0x0027e0fc: VU/COP2 0x7fb10020
  // 0x0027e100: VU/COP2 0x7fb00010
  // 0x0027e104: swc1 $f20, 0($sp) // FPU float
  // 0x0027e108: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0027e10c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0027e110: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0027e114: lwc2 $vf0, 624($a0) // VU PS2
  // 0x0027e118: COP1 FPU 0x44800800 // hitung 3D
  // 0x0027e11c: nop
  // 0x0027e120: COP1 FPU 0x46000832 // hitung 3D
  // 0x0027e124: nop
  // 0x0027e128: COP1 FPU 0x4501002a // hitung 3D
  // 0x0027e12c: nop
}
