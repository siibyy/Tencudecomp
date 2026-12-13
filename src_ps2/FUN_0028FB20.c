// Tenchu Wrath of Heaven PS2 - FUN_0028FB20 size 64
int FUN_0028FB20(){
  // 0x0028fb20: addiu $sp, $sp, -64
  // 0x0028fb24: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0028fb28: VU/COP2 0x7fb10020
  // 0x0028fb2c: VU/COP2 0x7fb00010
  // 0x0028fb30: swc1 $f20, 0($sp) // FPU float
  // 0x0028fb34: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0028fb38: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0028fb3c: lwc2 $vf1, 692($a1) // VU PS2
  // 0x0028fb40: lwc2 $vf0, 688($a1) // VU PS2
  // 0x0028fb44: COP1 FPU 0x46010041 // hitung 3D
  // 0x0028fb48: swc1 $f1, 688($a1) // FPU float
  // 0x0028fb4c: lwc2 $vf0, 696($a1) // VU PS2
  // 0x0028fb50: COP1 FPU 0x46010001 // hitung 3D
  // 0x0028fb54: swc1 $f0, 696($a1) // FPU float
  // 0x0028fb58: lui $v0, 0x3fc9
  // 0x0028fb5c: ori $v0, $v0, 0x0fdb
}
