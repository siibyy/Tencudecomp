// Tenchu Wrath of Heaven PS2 - FUN_0026C3C0 size 64
int FUN_0026C3C0(){
  // 0x0026c3c0: addiu $sp, $sp, -16
  // 0x0026c3c4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0026c3c8: lwc2 $vf1, -28248($gp) // VU PS2
  // 0x0026c3cc: lui $v1, 0x3f80
  // 0x0026c3d0: COP1 FPU 0x44830000 // hitung 3D
  // 0x0026c3d4: nop
  // 0x0026c3d8: COP1 FPU 0x46000836 // hitung 3D
  // 0x0026c3dc: nop
  // 0x0026c3e0: COP1 FPU 0x45000004 // hitung 3D
  // 0x0026c3e4: nop
  // 0x0026c3e8: sw $zero, -28256($gp)
  // 0x0026c3ec: beq $zero, $zero, -> 0x0026c414
  // 0x0026c3f0: nop
  // 0x0026c3f4: lui $v0, 0x3f4c
  // 0x0026c3f8: ori $v0, $v0, 0xcccd
  // 0x0026c3fc: COP1 FPU 0x44820000 // hitung 3D
}
