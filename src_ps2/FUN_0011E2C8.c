// Tenchu Wrath of Heaven PS2 - FUN_0011E2C8 size 64
int FUN_0011E2C8(){
  // 0x0011e2c8: COP1 FPU 0x44036000 // hitung 3D
  // 0x0011e2cc: lui $v0, 0x7fff
  // 0x0011e2d0: ori $v0, $v0, 0xffff
  // 0x0011e2d4: and $v1, $v1, $v0
  // 0x0011e2d8: COP1 FPU 0x44830000 // hitung 3D
  // 0x0011e2dc: jr $ra
  // 0x0011e2e0: nop
  // 0x0011e2e4: nop
  // 0x0011e2e8: COP1 FPU 0x44026000 // hitung 3D
  // 0x0011e2ec: daddu $a0, $v0, $zero // 64-bit PS2
