// Tenchu Wrath of Heaven PS2 - FUN_00290A70 size 64
int FUN_00290A70(){
  // 0x00290a70: addiu $sp, $sp, -208
  // 0x00290a74: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x00290a78: VU/COP2 0x7fb50060
  // 0x00290a7c: VU/COP2 0x7fb40050
  // 0x00290a80: VU/COP2 0x7fb30040
  // 0x00290a84: VU/COP2 0x7fb20030
  // 0x00290a88: VU/COP2 0x7fb10020
  // 0x00290a8c: VU/COP2 0x7fb00010
  // 0x00290a90: swc1 $f20, 0($sp) // FPU float
  // 0x00290a94: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00290a98: COP1 FPU 0x44800800 // hitung 3D
  // 0x00290a9c: sw $zero, 196($sp)
  // 0x00290aa0: sw $zero, 200($sp)
  // 0x00290aa4: lwc2 $vf0, 704($a0) // VU PS2
  // 0x00290aa8: COP1 FPU 0x46010036 // hitung 3D
  // 0x00290aac: nop
}
