// Tenchu Wrath of Heaven PS2 - FUN_0025F2C0 size 64
int FUN_0025F2C0(){
  // 0x0025f2c0: addiu $v0, $zero, 1
  // 0x0025f2c4: lwc2 $vf1, 100($a0) // VU PS2
  // 0x0025f2c8: lwc2 $vf0, 60($a0) // VU PS2
  // 0x0025f2cc: COP1 FPU 0x46000801 // hitung 3D
  // 0x0025f2d0: COP1 FPU 0x460004e4 // hitung 3D
  // 0x0025f2d4: COP1 FPU 0x44069800 // hitung 3D
  // 0x0025f2d8: lw $v1, -28412($gp)
  // 0x0025f2dc: slt $at, $v1, $a2 // 1 kalau rs < rt
  // 0x0025f2e0: beq $at, $zero, -> 0x0025f2f4
  // 0x0025f2e4: nop
  // 0x0025f2e8: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0025f2ec: beq $zero, $zero, -> 0x0025f408
  // 0x0025f2f0: nop
  // 0x0025f2f4: lw $v1, -28760($gp)
  // 0x0025f2f8: addu $a1, $v1, $a0
  // 0x0025f2fc: lbu $v1, 380($a1)
}
