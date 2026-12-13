// Tenchu Wrath of Heaven PS2 - FUN_0011E1B0 size 64
int FUN_0011E1B0(){
  // 0x0011e1b0: COP1 FPU 0x44056000 // hitung 3D
  // 0x0011e1b4: COP1 FPU 0x44046800 // hitung 3D
  // 0x0011e1b8: daddu $v1, $a0, $zero // 64-bit PS2
  // 0x0011e1bc: lui $v0, 0x7fff
  // 0x0011e1c0: ori $v0, $v0, 0xffff
  // 0x0011e1c4: lui $a0, 0x8000
  // 0x0011e1c8: and $a1, $a1, $v0
  // 0x0011e1cc: and $v1, $v1, $a0
  // 0x0011e1d0: or $a1, $a1, $v1
  // 0x0011e1d4: COP1 FPU 0x44850000 // hitung 3D
  // 0x0011e1d8: jr $ra
  // 0x0011e1dc: nop
  // 0x0011e1e0: COP1 FPU 0x44026000 // hitung 3D
  // 0x0011e1e4: addiu $sp, $sp, -32
  // 0x0011e1e8: daddu $a0, $v0, $zero // 64-bit PS2
  // 0x0011e1ec: lui $v1, 0x7fff
}
