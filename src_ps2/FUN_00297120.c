// Tenchu Wrath of Heaven PS2 - FUN_00297120 size 64
int FUN_00297120(){
  // 0x00297120: addiu $sp, $sp, -192
  // 0x00297124: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00297128: VU/COP2 0x7fb30040
  // 0x0029712c: VU/COP2 0x7fb20030
  // 0x00297130: VU/COP2 0x7fb10020
  // 0x00297134: VU/COP2 0x7fb00010
  // 0x00297138: swc1 $f21, 4($sp) // FPU float
  // 0x0029713c: swc1 $f20, 0($sp) // FPU float
  // 0x00297140: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00297144: lui $v0, 0x4974
  // 0x00297148: ori $v0, $v0, 0x2400
  // 0x0029714c: COP1 FPU 0x4482a000 // hitung 3D
  // 0x00297150: lui $v0, 0x3f33
  // 0x00297154: ori $v0, $v0, 0x3333
  // 0x00297158: COP1 FPU 0x4482a800 // hitung 3D
  // 0x0029715c: addiu $s1, $zero, -1
}
