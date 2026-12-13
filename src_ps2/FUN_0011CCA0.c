// Tenchu Wrath of Heaven PS2 - FUN_0011CCA0 size 64
int FUN_0011CCA0(){
  // 0x0011cca0: COP1 FPU 0x44026000 // hitung 3D
  // 0x0011cca4: daddu $a0, $v0, $zero // 64-bit PS2
  // 0x0011cca8: lui $v1, 0x7fff
  // 0x0011ccac: ori $v1, $v1, 0xffff
  // 0x0011ccb0: lui $v0, 0x31ff
  // 0x0011ccb4: and $a0, $a0, $v1
  // 0x0011ccb8: ori $v0, $v0, 0xffff
  // 0x0011ccbc: slt $v0, $v0, $a0 // 1 kalau rs < rt
  // 0x0011ccc0: bnel $v0, $zero, -> 0x0011ccf0
  // 0x0011ccc4: COP1 FPU 0x460c6182 // hitung 3D
  // 0x0011ccc8: COP1 FPU 0x46006024 // hitung 3D
  // 0x0011cccc: COP1 FPU 0x44020000 // hitung 3D
  // 0x0011ccd0: nop
  // 0x0011ccd4: bnel $v0, $zero, -> 0x0011ccf0
  // 0x0011ccd8: COP1 FPU 0x460c6182 // hitung 3D
  // 0x0011ccdc: lui $at, 0x3f80
}
