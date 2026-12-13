// Tenchu Wrath of Heaven PS2 - FUN_001A4980 size 64
int FUN_001A4980(){
  // 0x001a4980: addiu $sp, $sp, -384
  // 0x001a4984: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x001a4988: VU/COP2 0x7fb50060
  // 0x001a498c: VU/COP2 0x7fb40050
  // 0x001a4990: VU/COP2 0x7fb30040
  // 0x001a4994: VU/COP2 0x7fb20030
  // 0x001a4998: VU/COP2 0x7fb10020
  // 0x001a499c: VU/COP2 0x7fb00010
  // 0x001a49a0: swc1 $f21, 4($sp) // FPU float
  // 0x001a49a4: swc1 $f20, 0($sp) // FPU float
  // 0x001a49a8: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x001a49ac: daddu $s5, $a1, $zero // 64-bit PS2
  // 0x001a49b0: lui $v1, 0x3fc0
  // 0x001a49b4: COP1 FPU 0x4483a000 // hitung 3D
  // 0x001a49b8: lw $v1, -28608($gp)
  // 0x001a49bc: addiu $v1, $v1, 112
}
