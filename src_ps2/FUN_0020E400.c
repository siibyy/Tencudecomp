// Tenchu Wrath of Heaven PS2 - FUN_0020E400 size 64
int FUN_0020E400(){
  // 0x0020e400: addiu $sp, $sp, -32
  // 0x0020e404: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0020e408: daddu $a3, $a0, $zero // 64-bit PS2
  // 0x0020e40c: lwc2 $vf1, 260($a0) // VU PS2
  // 0x0020e410: lui $v1, 0x49ce
  // 0x0020e414: ori $v1, $v1, 0x4c80
  // 0x0020e418: COP1 FPU 0x44830000 // hitung 3D
  // 0x0020e41c: nop
  // 0x0020e420: COP1 FPU 0x46000834 // hitung 3D
  // 0x0020e424: nop
  // 0x0020e428: COP1 FPU 0x4500000c // hitung 3D
  // 0x0020e42c: nop
  // 0x0020e430: lhu $v1, 902($a3)
  // 0x0020e434: bne $v1, $zero, -> 0x0020e45c
  // 0x0020e438: nop
  // 0x0020e43c: andi $a2, $a1, 0xffff
}
