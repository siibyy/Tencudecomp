// Tenchu Wrath of Heaven PS2 - FUN_0028AA40 size 64
int FUN_0028AA40(){
  // 0x0028aa40: addiu $sp, $sp, -48
  // 0x0028aa44: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0028aa48: VU/COP2 0x7fb00010
  // 0x0028aa4c: swc1 $f20, 0($sp) // FPU float
  // 0x0028aa50: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0028aa54: COP1 FPU 0x46006506 // hitung 3D
  // 0x0028aa58: lwc2 $vf1, 828($a0) // VU PS2
  // 0x0028aa5c: lwc2 $vf0, 292($a0) // VU PS2
  // 0x0028aa60: COP1 FPU 0x46000b01 // hitung 3D
  // 0x0028aa64: jal 0x00151c50
  // 0x0028aa68: nop
  // 0x0028aa6c: COP1 FPU 0x46000085 // hitung 3D
  // 0x0028aa70: lui $v1, 0x4016
  // 0x0028aa74: ori $v1, $v1, 0xcbe4
  // 0x0028aa78: COP1 FPU 0x44830800 // hitung 3D
  // 0x0028aa7c: nop
}
