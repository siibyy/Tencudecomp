// Tenchu Wrath of Heaven PS2 - FUN_00151310 size 64
int FUN_00151310(){
  // 0x00151310: lui $v0, 0x3f00
  // 0x00151314: COP1 FPU 0x44820800 // hitung 3D
  // 0x00151318: nop
  // 0x0015131c: COP1 FPU 0x460c08c2 // hitung 3D
  // 0x00151320: COP1 FPU 0x44800000 // hitung 3D
  // 0x00151324: nop
  // 0x00151328: COP1 FPU 0x46001834 // hitung 3D
  // 0x0015132c: nop
  // 0x00151330: COP1 FPU 0x45010003 // hitung 3D
  // 0x00151334: nop
  // 0x00151338: beq $zero, $zero, -> 0x00151348
  // 0x0015133c: nop
  // 0x00151340: lui $v0, 0xbf00
  // 0x00151344: COP1 FPU 0x44820800 // hitung 3D
  // 0x00151348: lui $v1, 0x3fc9
  // 0x0015134c: ori $v0, $v1, 0x0fdb
}
