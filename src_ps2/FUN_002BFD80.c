// Tenchu Wrath of Heaven PS2 - FUN_002BFD80 size 64
int FUN_002BFD80(){
  // 0x002bfd80: sw $a0, -27892($gp)
  // 0x002bfd84: sw $a1, -27896($gp)
  // 0x002bfd88: sltiu $at, $a1, 6
  // 0x002bfd8c: beq $at, $zero, -> 0x002bfdb0
  // 0x002bfd90: nop
  // 0x002bfd94: lui $a2, 0x0047
  // 0x002bfd98: addiu $a2, $a2, 7920
  // 0x002bfd9c: sll $v1, $a1, 2
  // 0x002bfda0: addu $v1, $v1, $a2
  // 0x002bfda4: lw $v1, 0($v1)
  // 0x002bfda8: jr $v1
  // 0x002bfdac: nop
  // 0x002bfdb0: lui $v1, 0x4300
  // 0x002bfdb4: COP1 FPU 0x44830800 // hitung 3D
  // 0x002bfdb8: lwc2 $vf0, -27884($gp) // VU PS2
  // 0x002bfdbc: COP1 FPU 0x46000841 // hitung 3D
}
