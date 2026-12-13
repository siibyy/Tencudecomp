// Tenchu Wrath of Heaven PS2 - FUN_0021CF80 size 64
int FUN_0021CF80(){
  // 0x0021cf80: addiu $sp, $sp, -48
  // 0x0021cf84: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0021cf88: VU/COP2 0x7fb00010
  // 0x0021cf8c: swc1 $f20, 0($sp) // FPU float
  // 0x0021cf90: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0021cf94: COP1 FPU 0x46006506 // hitung 3D
  // 0x0021cf98: lw $v1, 1264($a0)
  // 0x0021cf9c: beq $v1, $zero, -> 0x0021d090
  // 0x0021cfa0: nop
  // 0x0021cfa4: addiu $a0, $v1, 32
  // 0x0021cfa8: addiu $a1, $s0, 32
  // 0x0021cfac: jal 0x00152070
  // 0x0021cfb0: nop
  // 0x0021cfb4: lwc2 $vf1, 292($s0) // VU PS2
  // 0x0021cfb8: COP1 FPU 0x46010081 // hitung 3D
  // 0x0021cfbc: COP1 FPU 0x46001085 // hitung 3D
}
