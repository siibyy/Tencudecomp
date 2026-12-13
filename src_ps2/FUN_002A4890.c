// Tenchu Wrath of Heaven PS2 - FUN_002A4890 size 64
int FUN_002A4890(){
  // 0x002a4890: addiu $v0, $zero, 5
  // 0x002a4894: beq $a0, $zero, -> 0x002a4988
  // 0x002a4898: nop
  // 0x002a489c: lwc2 $vf1, 52($a0) // VU PS2
  // 0x002a48a0: lui $v0, 0xbf49
  // 0x002a48a4: ori $v0, $v0, 0x0fdb
  // 0x002a48a8: COP1 FPU 0x44820000 // hitung 3D
  // 0x002a48ac: nop
  // 0x002a48b0: COP1 FPU 0x46000836 // hitung 3D
  // 0x002a48b4: nop
  // 0x002a48b8: COP1 FPU 0x4501000c // hitung 3D
  // 0x002a48bc: nop
  // 0x002a48c0: lui $v0, 0x3f49
  // 0x002a48c4: ori $v0, $v0, 0x0fdb
  // 0x002a48c8: COP1 FPU 0x44820000 // hitung 3D
  // 0x002a48cc: nop
}
