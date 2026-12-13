// Tenchu Wrath of Heaven PS2 - FUN_00265D60 size 64
int FUN_00265D60(){
  // 0x00265d60: addiu $v0, $zero, 1
  // 0x00265d64: lwc2 $vf1, 100($a0) // VU PS2
  // 0x00265d68: lui $v1, 0x471c
  // 0x00265d6c: ori $v1, $v1, 0x4000
  // 0x00265d70: COP1 FPU 0x44830000 // hitung 3D
  // 0x00265d74: nop
  // 0x00265d78: COP1 FPU 0x46000801 // hitung 3D
  // 0x00265d7c: COP1 FPU 0x460004e4 // hitung 3D
  // 0x00265d80: COP1 FPU 0x44079800 // hitung 3D
  // 0x00265d84: lw $v1, -28412($gp)
  // 0x00265d88: slt $at, $v1, $a3 // 1 kalau rs < rt
  // 0x00265d8c: beq $at, $zero, -> 0x00265da0
  // 0x00265d90: nop
  // 0x00265d94: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00265d98: beq $zero, $zero, -> 0x00265f18
  // 0x00265d9c: nop
}
