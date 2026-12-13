// Tenchu Wrath of Heaven PS2 - FUN_00272970 size 64
int FUN_00272970(){
  // 0x00272970: addiu $sp, $sp, -96
  // 0x00272974: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00272978: VU/COP2 0x7fb20030
  // 0x0027297c: VU/COP2 0x7fb10020
  // 0x00272980: VU/COP2 0x7fb00010
  // 0x00272984: swc1 $f20, 0($sp) // FPU float
  // 0x00272988: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0027298c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00272990: COP1 FPU 0x46006506 // hitung 3D
  // 0x00272994: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00272998: lui $v0, 0x48af
  // 0x0027299c: ori $v0, $v0, 0xc800
  // 0x002729a0: COP1 FPU 0x44826000 // hitung 3D
  // 0x002729a4: addiu $a2, $sp, 92
  // 0x002729a8: jal 0x0023dab0
  // 0x002729ac: nop
}
