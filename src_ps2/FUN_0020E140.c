// Tenchu Wrath of Heaven PS2 - FUN_0020E140 size 64
int FUN_0020E140(){
  // 0x0020e140: addiu $sp, $sp, -64
  // 0x0020e144: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0020e148: VU/COP2 0x7fb10010
  // 0x0020e14c: VU/COP2 0x7fb00000
  // 0x0020e150: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0020e154: lwc2 $vf1, 260($a0) // VU PS2
  // 0x0020e158: lui $v1, 0x49ce
  // 0x0020e15c: ori $v1, $v1, 0x4c80
  // 0x0020e160: COP1 FPU 0x44830000 // hitung 3D
  // 0x0020e164: nop
  // 0x0020e168: COP1 FPU 0x46000834 // hitung 3D
  // 0x0020e16c: nop
  // 0x0020e170: COP1 FPU 0x45000049 // hitung 3D
  // 0x0020e174: nop
  // 0x0020e178: andi $s0, $a1, 0xffff
  // 0x0020e17c: addiu $a0, $sp, 48
}
