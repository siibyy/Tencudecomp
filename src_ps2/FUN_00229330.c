// Tenchu Wrath of Heaven PS2 - FUN_00229330 size 64
int FUN_00229330(){
  // 0x00229330: lui $v1, 0x4248
  // 0x00229334: COP1 FPU 0x44830000 // hitung 3D
  // 0x00229338: nop
  // 0x0022933c: COP1 FPU 0x46006036 // hitung 3D
  // 0x00229340: nop
  // 0x00229344: COP1 FPU 0x45000005 // hitung 3D
  // 0x00229348: nop
  // 0x0022934c: lui $v1, 0x4396
  // 0x00229350: sw $v1, -28928($gp)
  // 0x00229354: beq $zero, $zero, -> 0x00229360
  // 0x00229358: nop
  // 0x0022935c: swc1 $f12, -28928($gp) // FPU float
  // 0x00229360: lui $v1, 0x4248
  // 0x00229364: COP1 FPU 0x44830000 // hitung 3D
  // 0x00229368: nop
  // 0x0022936c: COP1 FPU 0x46006836 // hitung 3D
}
