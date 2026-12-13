// Tenchu Wrath of Heaven PS2 - FUN_0028D5F0 size 64
int FUN_0028D5F0(){
  // 0x0028d5f0: lui $v0, 0x3f80
  // 0x0028d5f4: COP1 FPU 0x44820000 // hitung 3D
  // 0x0028d5f8: beq $a0, $zero, -> 0x0028d620
  // 0x0028d5fc: nop
  // 0x0028d600: lbu $v0, 906($a0)
  // 0x0028d604: andi $v0, $v0, 0x0040
  // 0x0028d608: beq $v0, $zero, -> 0x0028d620
  // 0x0028d60c: nop
  // 0x0028d610: lui $v0, 0x3fc0
  // 0x0028d614: COP1 FPU 0x44820800 // hitung 3D
  // 0x0028d618: nop
  // 0x0028d61c: COP1 FPU 0x46010002 // hitung 3D
  // 0x0028d620: jr $ra
  // 0x0028d624: nop
  // 0x0028d628: nop
  // 0x0028d62c: nop
}
