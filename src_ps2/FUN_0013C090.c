// Tenchu Wrath of Heaven PS2 - FUN_0013C090 size 64
int FUN_0013C090(){
  // 0x0013c090: addiu $sp, $sp, -32
  // 0x0013c094: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0013c098: VU/COP2 0x7fb00000
  // 0x0013c09c: lw $s0, 1160($a0)
  // 0x0013c0a0: lwc2 $vf1, 72($s0) // VU PS2
  // 0x0013c0a4: COP1 FPU 0x44850000 // hitung 3D
  // 0x0013c0a8: nop
  // 0x0013c0ac: COP1 FPU 0x46800020 // hitung 3D
  // 0x0013c0b0: COP1 FPU 0x46000800 // hitung 3D
  // 0x0013c0b4: swc1 $f0, 72($s0) // FPU float
  // 0x0013c0b8: lwc2 $vf1, 80($s0) // VU PS2
  // 0x0013c0bc: COP1 FPU 0x46010034 // hitung 3D
  // 0x0013c0c0: nop
  // 0x0013c0c4: COP1 FPU 0x45010002 // hitung 3D
  // 0x0013c0c8: nop
  // 0x0013c0cc: swc1 $f1, 72($s0) // FPU float
}
