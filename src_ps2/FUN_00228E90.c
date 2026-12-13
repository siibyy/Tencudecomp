// Tenchu Wrath of Heaven PS2 - FUN_00228E90 size 64
int FUN_00228E90(){
  // 0x00228e90: addiu $sp, $sp, -16
  // 0x00228e94: lwc2 $vf2, 4($a0) // VU PS2
  // 0x00228e98: lwc2 $vf1, 4($a1) // VU PS2
  // 0x00228e9c: COP1 FPU 0x460e0800 // hitung 3D
  // 0x00228ea0: COP1 FPU 0x46001034 // hitung 3D
  // 0x00228ea4: nop
  // 0x00228ea8: COP1 FPU 0x4501001d // hitung 3D
  // 0x00228eac: nop
  // 0x00228eb0: COP1 FPU 0x460c1000 // hitung 3D
  // 0x00228eb4: COP1 FPU 0x46010036 // hitung 3D
  // 0x00228eb8: nop
  // 0x00228ebc: COP1 FPU 0x45000018 // hitung 3D
  // 0x00228ec0: nop
  // 0x00228ec4: swc1 $f13, 0($sp) // FPU float
  // 0x00228ec8: swc1 $f15, 4($sp) // FPU float
  // 0x00228ecc: addiu $v0, $sp, 0
}
