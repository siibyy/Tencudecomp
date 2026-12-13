// Tenchu Wrath of Heaven PS2 - FUN_0017B7B0 size 64
int FUN_0017B7B0(){
  // 0x0017b7b0: addiu $sp, $sp, -64
  // 0x0017b7b4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0017b7b8: VU/COP2 0x7fb00010
  // 0x0017b7bc: swc1 $f20, 0($sp) // FPU float
  // 0x0017b7c0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0017b7c4: COP1 FPU 0x46006d06 // hitung 3D
  // 0x0017b7c8: swc1 $f12, 48($sp) // FPU float
  // 0x0017b7cc: swc1 $f13, 52($sp) // FPU float
  // 0x0017b7d0: swc1 $f14, 56($sp) // FPU float
  // 0x0017b7d4: lui $v0, 0x3f80
  // 0x0017b7d8: sw $v0, 60($sp)
  // 0x0017b7dc: addiu $a0, $sp, 48
  // 0x0017b7e0: jal 0x00247aa0
  // 0x0017b7e4: nop
  // 0x0017b7e8: swc1 $f0, 0($s0) // FPU float
  // 0x0017b7ec: lui $v0, 0x40a0
}
