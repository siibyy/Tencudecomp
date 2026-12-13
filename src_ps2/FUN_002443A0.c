// Tenchu Wrath of Heaven PS2 - FUN_002443A0 size 64
int FUN_002443A0(){
  // 0x002443a0: addiu $sp, $sp, -128
  // 0x002443a4: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x002443a8: VU/COP2 0x7fb40050
  // 0x002443ac: VU/COP2 0x7fb30040
  // 0x002443b0: VU/COP2 0x7fb20030
  // 0x002443b4: VU/COP2 0x7fb10020
  // 0x002443b8: VU/COP2 0x7fb00010
  // 0x002443bc: swc1 $f21, 4($sp) // FPU float
  // 0x002443c0: swc1 $f20, 0($sp) // FPU float
  // 0x002443c4: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x002443c8: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x002443cc: addiu $s1, $zero, -1
  // 0x002443d0: lui $v0, 0x4cbe
  // 0x002443d4: ori $v0, $v0, 0xbc20
  // 0x002443d8: COP1 FPU 0x4482a000 // hitung 3D
  // 0x002443dc: sw $zero, 0($a0)
}
