// Tenchu Wrath of Heaven PS2 - FUN_001BFF50 size 64
int FUN_001BFF50(){
  // 0x001bff50: daddu $v1, $zero, $zero // 64-bit PS2
  // 0x001bff54: beq $zero, $zero, -> 0x001c00e0
  // 0x001bff58: nop
  // 0x001bff5c: slti $at, $v1, 3
  // 0x001bff60: beq $at, $zero, -> 0x001bff94
  // 0x001bff64: nop
  // 0x001bff68: sll $a3, $v1, 2
  // 0x001bff6c: addu $t0, $a3, $a1
  // 0x001bff70: lwc2 $vf1, 864($t0) // VU PS2
  // 0x001bff74: lui $a3, 0x3cf5
  // 0x001bff78: ori $a3, $a3, 0xc28f
  // 0x001bff7c: COP1 FPU 0x44870000 // hitung 3D
  // 0x001bff80: nop
  // 0x001bff84: COP1 FPU 0x46000800 // hitung 3D
  // 0x001bff88: swc1 $f0, 864($t0) // FPU float
  // 0x001bff8c: beq $zero, $zero, -> 0x001bfff4
}
