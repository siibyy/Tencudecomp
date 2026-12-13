// Tenchu Wrath of Heaven PS2 - FUN_002E6C20 size 64
int FUN_002E6C20(){
  // 0x002e6c20: COP1 FPU 0x44800000 // hitung 3D
  // 0x002e6c24: lwc2 $vf1, 0($a1) // VU PS2
  // 0x002e6c28: COP1 FPU 0x46010032 // hitung 3D
  // 0x002e6c2c: nop
  // 0x002e6c30: COP1 FPU 0x45000003 // hitung 3D
  // 0x002e6c34: nop
  // 0x002e6c38: beq $zero, $zero, -> 0x002e6c60
  // 0x002e6c3c: nop
  // 0x002e6c40: lwc2 $vf0, 4($a1) // VU PS2
  // 0x002e6c44: nop
  // 0x002e6c48: COP1 FPU 0x46010043 // hitung 3D
  // 0x002e6c4c: lui $v1, 0x4140
  // 0x002e6c50: COP1 FPU 0x44830000 // hitung 3D
  // 0x002e6c54: nop
  // 0x002e6c58: COP1 FPU 0x46010003 // hitung 3D
  // 0x002e6c5c: COP1 FPU 0x460c0300 // hitung 3D
}
