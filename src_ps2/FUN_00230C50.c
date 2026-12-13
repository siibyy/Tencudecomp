// Tenchu Wrath of Heaven PS2 - FUN_00230C50 size 64
int FUN_00230C50(){
  // 0x00230c50: addiu $sp, $sp, -208
  // 0x00230c54: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00230c58: VU/COP2 0x7fb10010
  // 0x00230c5c: VU/COP2 0x7fb00000
  // 0x00230c60: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00230c64: addiu $v1, $zero, 1
  // 0x00230c68: lwc2 $vf0, 44($a0) // VU PS2
  // 0x00230c6c: COP1 FPU 0x46800020 // hitung 3D
  // 0x00230c70: lui $at, 0x0164
  // 0x00230c74: lwc2 $vf2, -20824($at) // VU PS2
  // 0x00230c78: COP1 FPU 0x46020042 // hitung 3D
  // 0x00230c7c: lui $a1, 0x4000
  // 0x00230c80: COP1 FPU 0x44850000 // hitung 3D
  // 0x00230c84: nop
  // 0x00230c88: COP1 FPU 0x46010002 // hitung 3D
  // 0x00230c8c: COP1 FPU 0x44050000 // hitung 3D
}
