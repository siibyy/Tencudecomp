// Tenchu Wrath of Heaven PS2 - FUN_001CC7F0 size 64
int FUN_001CC7F0(){
  // 0x001cc7f0: addiu $sp, $sp, -32
  // 0x001cc7f4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001cc7f8: VU/COP2 0x7fb00000
  // 0x001cc7fc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001cc800: lh $a0, -28668($gp)
  // 0x001cc804: addiu $v1, $zero, 7
  // 0x001cc808: bne $a0, $v1, -> 0x001cc8a8
  // 0x001cc80c: nop
  // 0x001cc810: lwc2 $vf0, 32($s0) // VU PS2
  // 0x001cc814: lui $v1, 0xc3fa
  // 0x001cc818: COP1 FPU 0x44831000 // hitung 3D
  // 0x001cc81c: nop
  // 0x001cc820: COP1 FPU 0x46020034 // hitung 3D
  // 0x001cc824: nop
  // 0x001cc828: COP1 FPU 0x4501001f // hitung 3D
  // 0x001cc82c: nop
}
