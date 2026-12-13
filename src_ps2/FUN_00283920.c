// Tenchu Wrath of Heaven PS2 - FUN_00283920 size 64
int FUN_00283920(){
  // 0x00283920: addiu $sp, $sp, -176
  // 0x00283924: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00283928: VU/COP2 0x7fb30040
  // 0x0028392c: VU/COP2 0x7fb20030
  // 0x00283930: VU/COP2 0x7fb10020
  // 0x00283934: VU/COP2 0x7fb00010
  // 0x00283938: swc1 $f21, 4($sp) // FPU float
  // 0x0028393c: swc1 $f20, 0($sp) // FPU float
  // 0x00283940: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00283944: COP1 FPU 0x4480a000 // hitung 3D
  // 0x00283948: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0028394c: lwc2 $vf0, -28684($gp) // VU PS2
  // 0x00283950: COP1 FPU 0x46006043 // hitung 3D
  // 0x00283954: addiu $v1, $sp, 160
  // 0x00283958: ldc1 $f8, 0($a2) // FPU double
  // 0x0028395c: COP1 FPU 0x44020000 // hitung 3D
}
