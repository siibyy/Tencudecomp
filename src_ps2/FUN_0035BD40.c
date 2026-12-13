// Tenchu Wrath of Heaven PS2 - FUN_0035BD40 size 64
int FUN_0035BD40(){
  // 0x0035bd40: addiu $sp, $sp, -112
  // 0x0035bd44: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x0035bd48: VU/COP2 0x7fb40050
  // 0x0035bd4c: VU/COP2 0x7fb30040
  // 0x0035bd50: VU/COP2 0x7fb20030
  // 0x0035bd54: VU/COP2 0x7fb10020
  // 0x0035bd58: VU/COP2 0x7fb00010
  // 0x0035bd5c: swc1 $f21, 4($sp) // FPU float
  // 0x0035bd60: swc1 $f20, 0($sp) // FPU float
  // 0x0035bd64: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x0035bd68: COP1 FPU 0x46006506 // hitung 3D
  // 0x0035bd6c: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x0035bd70: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x0035bd74: daddu $s1, $a3, $zero // 64-bit PS2
  // 0x0035bd78: lwc2 $vf0, 4($a0) // VU PS2
  // 0x0035bd7c: COP1 FPU 0x46140034 // hitung 3D
}
