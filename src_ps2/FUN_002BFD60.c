// Tenchu Wrath of Heaven PS2 - FUN_002BFD60 size 64
int FUN_002BFD60(){
  // 0x002bfd60: lui $v1, 0x4300
  // 0x002bfd64: COP1 FPU 0x44830000 // hitung 3D
  // 0x002bfd68: nop
  // 0x002bfd6c: COP1 FPU 0x460c0002 // hitung 3D
  // 0x002bfd70: swc1 $f0, -27880($gp) // FPU float
  // 0x002bfd74: jr $ra
  // 0x002bfd78: nop
  // 0x002bfd7c: nop
  // 0x002bfd80: sw $a0, -27892($gp)
  // 0x002bfd84: sw $a1, -27896($gp)
  // 0x002bfd88: sltiu $at, $a1, 6
  // 0x002bfd8c: beq $at, $zero, -> 0x002bfdb0
  // 0x002bfd90: nop
  // 0x002bfd94: lui $a2, 0x0047
  // 0x002bfd98: addiu $a2, $a2, 7920
  // 0x002bfd9c: sll $v1, $a1, 2
}
