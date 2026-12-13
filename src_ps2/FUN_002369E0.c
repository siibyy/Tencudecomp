// Tenchu Wrath of Heaven PS2 - FUN_002369E0 size 64
int FUN_002369E0(){
  // 0x002369e0: addiu $sp, $sp, -144
  // 0x002369e4: sd $ra, 128($sp) // PS2 64-bit Store Doubleword
  // 0x002369e8: VU/COP2 0x7fb60070
  // 0x002369ec: VU/COP2 0x7fb50060
  // 0x002369f0: VU/COP2 0x7fb40050
  // 0x002369f4: VU/COP2 0x7fb30040
  // 0x002369f8: VU/COP2 0x7fb20030
  // 0x002369fc: VU/COP2 0x7fb10020
  // 0x00236a00: VU/COP2 0x7fb00010
  // 0x00236a04: swc1 $f20, 0($sp) // FPU float
  // 0x00236a08: daddu $s5, $a0, $zero // 64-bit PS2
  // 0x00236a0c: COP1 FPU 0x46006506 // hitung 3D
  // 0x00236a10: daddu $s4, $a1, $zero // 64-bit PS2
  // 0x00236a14: daddu $s3, $a2, $zero // 64-bit PS2
  // 0x00236a18: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00236a1c: daddu $s2, $zero, $zero // 64-bit PS2
}
