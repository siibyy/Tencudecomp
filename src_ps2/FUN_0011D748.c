// Tenchu Wrath of Heaven PS2 - FUN_0011D748 size 64
int FUN_0011D748(){
  // 0x0011d748: daddu $a1, $a0, $zero // 64-bit PS2
  // 0x0011d74c: COP1 FPU 0x44026000 // hitung 3D
  // 0x0011d750: daddu $a0, $v0, $zero // 64-bit PS2
  // 0x0011d754: lui $v1, 0x7fff
  // 0x0011d758: ori $v1, $v1, 0xffff
  // 0x0011d75c: lui $v0, 0x31ff
  // 0x0011d760: and $a0, $a0, $v1
  // 0x0011d764: ori $v0, $v0, 0xffff
  // 0x0011d768: slt $v0, $v0, $a0 // 1 kalau rs < rt
  // 0x0011d76c: bnel $v0, $zero, -> 0x0011d790
  // 0x0011d770: COP1 FPU 0x460c6142 // hitung 3D
  // 0x0011d774: COP1 FPU 0x46006024 // hitung 3D
  // 0x0011d778: COP1 FPU 0x44020000 // hitung 3D
  // 0x0011d77c: nop
  // 0x0011d780: bnel $v0, $zero, -> 0x0011d790
  // 0x0011d784: COP1 FPU 0x460c6142 // hitung 3D
}
