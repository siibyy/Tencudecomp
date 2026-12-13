// Tenchu Wrath of Heaven PS2 - FUN_0028A510 size 64
int FUN_0028A510(){
  // 0x0028a510: addiu $sp, $sp, -128
  // 0x0028a514: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x0028a518: VU/COP2 0x7fb50060
  // 0x0028a51c: VU/COP2 0x7fb40050
  // 0x0028a520: VU/COP2 0x7fb30040
  // 0x0028a524: VU/COP2 0x7fb20030
  // 0x0028a528: VU/COP2 0x7fb10020
  // 0x0028a52c: VU/COP2 0x7fb00010
  // 0x0028a530: swc1 $f22, 8($sp) // FPU float
  // 0x0028a534: swc1 $f21, 4($sp) // FPU float
  // 0x0028a538: swc1 $f20, 0($sp) // FPU float
  // 0x0028a53c: daddu $s5, $a0, $zero // 64-bit PS2
  // 0x0028a540: daddu $s4, $a1, $zero // 64-bit PS2
  // 0x0028a544: daddu $s3, $a2, $zero // 64-bit PS2
  // 0x0028a548: addiu $s1, $s5, 1744
  // 0x0028a54c: COP1 FPU 0x4480a000 // hitung 3D
}
