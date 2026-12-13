// Tenchu Wrath of Heaven PS2 - FUN_0011E748 size 64
int FUN_0011E748(){
  // 0x0011e748: addiu $sp, $sp, -112
  // 0x0011e74c: swc1 $f21, 88($sp) // FPU float
  // 0x0011e750: swc1 $f20, 80($sp) // FPU float
  // 0x0011e754: COP1 FPU 0x46006d46 // hitung 3D
  // 0x0011e758: sd $s0, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0011e75c: swc1 $f22, 96($sp) // FPU float
  // 0x0011e760: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0011e764: jal 0x0011b510
  // 0x0011e768: COP1 FPU 0x46006506 // hitung 3D
  // 0x0011e76c: lui $v0, 0x0047
  // 0x0011e770: lw $s0, -8808($v0)
  // 0x0011e774: addiu $v1, $zero, -1
  // 0x0011e778: beq $s0, $v1, -> 0x0011e850
  // 0x0011e77c: COP1 FPU 0x46000586 // hitung 3D
  // 0x0011e780: jal 0x0011e3d0
  // 0x0011e784: COP1 FPU 0x4600ab06 // hitung 3D
}
