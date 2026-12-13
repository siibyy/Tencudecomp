// Tenchu Wrath of Heaven PS2 - FUN_00131040 size 64
int FUN_00131040(){
  // 0x00131040: addiu $sp, $sp, -16
  // 0x00131044: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00131048: lwc2 $vf1, 1260($a0) // VU PS2
  // 0x0013104c: lui $v1, 0x4396
  // 0x00131050: COP1 FPU 0x44830000 // hitung 3D
  // 0x00131054: nop
  // 0x00131058: COP1 FPU 0x46000836 // hitung 3D
  // 0x0013105c: nop
  // 0x00131060: COP1 FPU 0x45000008 // hitung 3D
  // 0x00131064: nop
  // 0x00131068: addiu $v1, $zero, 136
  // 0x0013106c: sw $v1, 0($a1)
  // 0x00131070: sw $v1, 1288($a0)
  // 0x00131074: addiu $v1, $zero, 35
  // 0x00131078: sh $v1, 1272($a0)
  // 0x0013107c: beq $zero, $zero, -> 0x0013108c
}
