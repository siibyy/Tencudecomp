// Tenchu Wrath of Heaven PS2 - FUN_00290190 size 64
int FUN_00290190(){
  // 0x00290190: addiu $sp, $sp, -384
  // 0x00290194: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00290198: VU/COP2 0x7fb30040
  // 0x0029019c: VU/COP2 0x7fb20030
  // 0x002901a0: VU/COP2 0x7fb10020
  // 0x002901a4: VU/COP2 0x7fb00010
  // 0x002901a8: swc1 $f20, 0($sp) // FPU float
  // 0x002901ac: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x002901b0: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002901b4: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x002901b8: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002901bc: lwc2 $vf1, 40($a1) // VU PS2
  // 0x002901c0: lwc2 $vf0, -28684($gp) // VU PS2
  // 0x002901c4: COP1 FPU 0x46000d03 // hitung 3D
  // 0x002901c8: lwc2 $vf0, 0($a2) // VU PS2
  // 0x002901cc: COP1 FPU 0x46140003 // hitung 3D
}
