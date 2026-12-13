// Tenchu Wrath of Heaven PS2 - FUN_0028D4F0 size 64
int FUN_0028D4F0(){
  // 0x0028d4f0: addiu $sp, $sp, -64
  // 0x0028d4f4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0028d4f8: VU/COP2 0x7fb00010
  // 0x0028d4fc: swc1 $f20, 0($sp) // FPU float
  // 0x0028d500: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0028d504: lwc2 $vf0, 0($a1) // VU PS2
  // 0x0028d508: COP1 FPU 0x46000007 // hitung 3D
  // 0x0028d50c: swc1 $f0, 48($sp) // FPU float
  // 0x0028d510: lwc2 $vf0, 8($a1) // VU PS2
  // 0x0028d514: COP1 FPU 0x46000007 // hitung 3D
  // 0x0028d518: swc1 $f0, 56($sp) // FPU float
  // 0x0028d51c: COP1 FPU 0x44800000 // hitung 3D
  // 0x0028d520: sw $zero, 60($sp)
  // 0x0028d524: sw $zero, 52($sp)
  // 0x0028d528: lwc2 $vf1, 48($sp) // VU PS2
  // 0x0028d52c: COP1 FPU 0x46010032 // hitung 3D
}
