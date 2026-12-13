// Tenchu Wrath of Heaven PS2 - FUN_0020FDE0 size 64
int FUN_0020FDE0(){
  // 0x0020fde0: addiu $sp, $sp, -32
  // 0x0020fde4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0020fde8: VU/COP2 0x7fb00000
  // 0x0020fdec: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0020fdf0: jal 0x0023bf10
  // 0x0020fdf4: nop
  // 0x0020fdf8: bne $v0, $zero, -> 0x0020fe54
  // 0x0020fdfc: nop
  // 0x0020fe00: lwc2 $vf1, 72($s0) // VU PS2
  // 0x0020fe04: lui $v1, 0x3f80
  // 0x0020fe08: COP1 FPU 0x44830000 // hitung 3D
  // 0x0020fe0c: nop
  // 0x0020fe10: COP1 FPU 0x46000834 // hitung 3D
  // 0x0020fe14: nop
  // 0x0020fe18: COP1 FPU 0x4501000e // hitung 3D
  // 0x0020fe1c: nop
}
