// Tenchu Wrath of Heaven PS2 - FUN_0020E470 size 64
int FUN_0020E470(){
  // 0x0020e470: addiu $sp, $sp, -64
  // 0x0020e474: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0020e478: VU/COP2 0x7fb10010
  // 0x0020e47c: VU/COP2 0x7fb00000
  // 0x0020e480: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0020e484: lwc2 $vf1, 260($a0) // VU PS2
  // 0x0020e488: lui $v1, 0x49ce
  // 0x0020e48c: ori $v1, $v1, 0x4c80
  // 0x0020e490: COP1 FPU 0x44830000 // hitung 3D
  // 0x0020e494: nop
  // 0x0020e498: COP1 FPU 0x46000834 // hitung 3D
  // 0x0020e49c: nop
  // 0x0020e4a0: COP1 FPU 0x4500002e // hitung 3D
  // 0x0020e4a4: nop
  // 0x0020e4a8: andi $s1, $a1, 0xffff
  // 0x0020e4ac: addiu $a0, $s0, 592
}
