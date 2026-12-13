// Tenchu Wrath of Heaven PS2 - FUN_00288C70 size 64
int FUN_00288C70(){
  // 0x00288c70: lw $a1, 788($a0)
  // 0x00288c74: lui $v1, 0x1000
  // 0x00288c78: and $v1, $a1, $v1
  // 0x00288c7c: beq $v1, $zero, -> 0x00289000
  // 0x00288c80: nop
  // 0x00288c84: lwc2 $vf2, 932($a0) // VU PS2
  // 0x00288c88: COP1 FPU 0x44800000 // hitung 3D
  // 0x00288c8c: nop
  // 0x00288c90: COP1 FPU 0x46001036 // hitung 3D
  // 0x00288c94: nop
  // 0x00288c98: COP1 FPU 0x4501002f // hitung 3D
  // 0x00288c9c: nop
  // 0x00288ca0: lw $a1, -28756($gp)
  // 0x00288ca4: lui $v1, 0x0800
  // 0x00288ca8: and $a1, $a1, $v1
  // 0x00288cac: beq $a1, $zero, -> 0x00288cc4
}
