// Tenchu Wrath of Heaven PS2 - FUN_0021C750 size 64
int FUN_0021C750(){
  // 0x0021c750: addiu $sp, $sp, -48
  // 0x0021c754: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0021c758: VU/COP2 0x7fb00010
  // 0x0021c75c: swc1 $f21, 4($sp) // FPU float
  // 0x0021c760: swc1 $f20, 0($sp) // FPU float
  // 0x0021c764: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0021c768: COP1 FPU 0x46006546 // hitung 3D
  // 0x0021c76c: COP1 FPU 0x46006d06 // hitung 3D
  // 0x0021c770: jal 0x001511c0
  // 0x0021c774: nop
  // 0x0021c778: COP1 FPU 0x4600a042 // hitung 3D
  // 0x0021c77c: lwc2 $vf0, 0($s0) // VU PS2
  // 0x0021c780: COP1 FPU 0x46010001 // hitung 3D
  // 0x0021c784: swc1 $f0, 0($s0) // FPU float
  // 0x0021c788: COP1 FPU 0x4600ab06 // hitung 3D
  // 0x0021c78c: jal 0x00151200
}
