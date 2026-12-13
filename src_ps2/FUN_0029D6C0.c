// Tenchu Wrath of Heaven PS2 - FUN_0029D6C0 size 64
int FUN_0029D6C0(){
  // 0x0029d6c0: lwc2 $vf0, 496($a0) // VU PS2
  // 0x0029d6c4: swc1 $f0, 500($a0) // FPU float
  // 0x0029d6c8: jr $ra
  // 0x0029d6cc: nop
  // 0x0029d6d0: addiu $sp, $sp, -48
  // 0x0029d6d4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0029d6d8: VU/COP2 0x7fb00010
  // 0x0029d6dc: swc1 $f21, 4($sp) // FPU float
  // 0x0029d6e0: swc1 $f20, 0($sp) // FPU float
  // 0x0029d6e4: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0029d6e8: COP1 FPU 0x46006546 // hitung 3D
  // 0x0029d6ec: lwc2 $vf1, 496($a0) // VU PS2
  // 0x0029d6f0: lwc2 $vf0, 500($a0) // VU PS2
  // 0x0029d6f4: COP1 FPU 0x46000b01 // hitung 3D
  // 0x0029d6f8: jal 0x00151c50
  // 0x0029d6fc: nop
}
