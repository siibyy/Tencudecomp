// Tenchu Wrath of Heaven PS2 - FUN_00151470 size 64
int FUN_00151470(){
  // 0x00151470: COP1 FPU 0x44800000 // hitung 3D
  // 0x00151474: nop
  // 0x00151478: COP1 FPU 0x46006034 // hitung 3D
  // 0x0015147c: nop
  // 0x00151480: COP1 FPU 0x45010005 // hitung 3D
  // 0x00151484: nop
  // 0x00151488: lui $v0, 0x3f00
  // 0x0015148c: COP1 FPU 0x44820800 // hitung 3D
  // 0x00151490: beq $zero, $zero, -> 0x001514a0
  // 0x00151494: nop
  // 0x00151498: lui $v0, 0xbf00
  // 0x0015149c: COP1 FPU 0x44820800 // hitung 3D
  // 0x001514a0: lui $v1, 0x3fc9
  // 0x001514a4: ori $v0, $v1, 0x0fdb
  // 0x001514a8: COP1 FPU 0x44820000 // hitung 3D
  // 0x001514ac: nop
}
