// Tenchu Wrath of Heaven PS2 - FUN_0028CEE0 size 64
int FUN_0028CEE0(){
  // 0x0028cee0: addiu $sp, $sp, -48
  // 0x0028cee4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0028cee8: VU/COP2 0x7fb00010
  // 0x0028ceec: swc1 $f20, 0($sp) // FPU float
  // 0x0028cef0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0028cef4: COP1 FPU 0x46006506 // hitung 3D
  // 0x0028cef8: jal 0x001511c0
  // 0x0028cefc: nop
  // 0x0028cf00: COP1 FPU 0x46000047 // hitung 3D
  // 0x0028cf04: lui $v0, 0x4000
  // 0x0028cf08: COP1 FPU 0x44820000 // hitung 3D
  // 0x0028cf0c: nop
  // 0x0028cf10: COP1 FPU 0x46010002 // hitung 3D
  // 0x0028cf14: swc1 $f0, 0($s0) // FPU float
  // 0x0028cf18: COP1 FPU 0x4600a306 // hitung 3D
  // 0x0028cf1c: jal 0x00151200
}
