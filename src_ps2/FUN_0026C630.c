// Tenchu Wrath of Heaven PS2 - FUN_0026C630 size 64
int FUN_0026C630(){
  // 0x0026c630: lui $v1, 0x3f80
  // 0x0026c634: COP1 FPU 0x44830000 // hitung 3D
  // 0x0026c638: nop
  // 0x0026c63c: COP1 FPU 0x460c0041 // hitung 3D
  // 0x0026c640: lui $v1, 0x3f00
  // 0x0026c644: COP1 FPU 0x44832000 // hitung 3D
  // 0x0026c648: nop
  // 0x0026c64c: COP1 FPU 0x46012002 // hitung 3D
  // 0x0026c650: COP1 FPU 0x46010082 // hitung 3D
  // 0x0026c654: COP1 FPU 0x460c0802 // hitung 3D
  // 0x0026c658: COP1 FPU 0x460020c0 // hitung 3D
  // 0x0026c65c: COP1 FPU 0x460c6002 // hitung 3D
  // 0x0026c660: COP1 FPU 0x46002102 // hitung 3D
  // 0x0026c664: sll $v1, $a2, 4
  // 0x0026c668: addu $v1, $a1, $v1
  // 0x0026c66c: lwc2 $vf0, 0($v1) // VU PS2
}
