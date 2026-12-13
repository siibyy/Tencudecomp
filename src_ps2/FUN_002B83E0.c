// Tenchu Wrath of Heaven PS2 - FUN_002B83E0 size 64
int FUN_002B83E0(){
  // 0x002b83e0: addiu $sp, $sp, -144
  // 0x002b83e4: sd $ra, 128($sp) // PS2 64-bit Store Doubleword
  // 0x002b83e8: VU/COP2 0x7fb60070
  // 0x002b83ec: VU/COP2 0x7fb50060
  // 0x002b83f0: VU/COP2 0x7fb40050
  // 0x002b83f4: VU/COP2 0x7fb30040
  // 0x002b83f8: VU/COP2 0x7fb20030
  // 0x002b83fc: VU/COP2 0x7fb10020
  // 0x002b8400: VU/COP2 0x7fb00010
  // 0x002b8404: swc1 $f21, 4($sp) // FPU float
  // 0x002b8408: swc1 $f20, 0($sp) // FPU float
  // 0x002b840c: daddu $s5, $a0, $zero // 64-bit PS2
  // 0x002b8410: COP1 FPU 0x46006546 // hitung 3D
  // 0x002b8414: COP1 FPU 0x46006d06 // hitung 3D
  // 0x002b8418: daddu $s4, $a1, $zero // 64-bit PS2
  // 0x002b841c: daddu $s6, $a2, $zero // 64-bit PS2
}
