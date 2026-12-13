// Tenchu Wrath of Heaven PS2 - FUN_00256AB0 size 64
int FUN_00256AB0(){
  // 0x00256ab0: lwc2 $vf1, 0($a0) // VU PS2
  // 0x00256ab4: lui $v0, 0x45bb
  // 0x00256ab8: ori $v0, $v0, 0x8000
  // 0x00256abc: COP1 FPU 0x44820000 // hitung 3D
  // 0x00256ac0: nop
  // 0x00256ac4: COP1 FPU 0x46000836 // hitung 3D
  // 0x00256ac8: nop
  // 0x00256acc: COP1 FPU 0x45010004 // hitung 3D
  // 0x00256ad0: nop
  // 0x00256ad4: addiu $v0, $zero, 4096
  // 0x00256ad8: beq $zero, $zero, -> 0x00256ae4
  // 0x00256adc: nop
  // 0x00256ae0: addiu $v0, $zero, 2
  // 0x00256ae4: jr $ra
  // 0x00256ae8: nop
  // 0x00256aec: nop
}
