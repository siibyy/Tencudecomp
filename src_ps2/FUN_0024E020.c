// Tenchu Wrath of Heaven PS2 - FUN_0024E020 size 64
int FUN_0024E020(){
  // 0x0024e020: addiu $sp, $sp, -96
  // 0x0024e024: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0024e028: VU/COP2 0x7fb10010
  // 0x0024e02c: VU/COP2 0x7fb00000
  // 0x0024e030: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0024e034: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0024e038: lwc2 $vf1, 4($a1) // VU PS2
  // 0x0024e03c: lwc2 $vf0, 0($a0) // VU PS2
  // 0x0024e040: COP1 FPU 0x46800020 // hitung 3D
  // 0x0024e044: COP1 FPU 0x46010036 // hitung 3D
  // 0x0024e048: nop
  // 0x0024e04c: COP1 FPU 0x45000007 // hitung 3D
  // 0x0024e050: nop
  // 0x0024e054: lwc2 $vf0, 4($s1) // VU PS2
  // 0x0024e058: COP1 FPU 0x46800020 // hitung 3D
  // 0x0024e05c: COP1 FPU 0x46000836 // hitung 3D
}
