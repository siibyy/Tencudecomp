// Tenchu Wrath of Heaven PS2 - FUN_00280CF0 size 64
int FUN_00280CF0(){
  // 0x00280cf0: addiu $sp, $sp, -256
  // 0x00280cf4: sd $ra, 128($sp) // PS2 64-bit Store Doubleword
  // 0x00280cf8: VU/COP2 0x7fb60070
  // 0x00280cfc: VU/COP2 0x7fb50060
  // 0x00280d00: VU/COP2 0x7fb40050
  // 0x00280d04: VU/COP2 0x7fb30040
  // 0x00280d08: VU/COP2 0x7fb20030
  // 0x00280d0c: VU/COP2 0x7fb10020
  // 0x00280d10: VU/COP2 0x7fb00010
  // 0x00280d14: swc1 $f22, 8($sp) // FPU float
  // 0x00280d18: swc1 $f21, 4($sp) // FPU float
  // 0x00280d1c: swc1 $f20, 0($sp) // FPU float
  // 0x00280d20: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x00280d24: daddu $s3, $a2, $zero // 64-bit PS2
  // 0x00280d28: daddu $s2, $a3, $zero // 64-bit PS2
  // 0x00280d2c: COP1 FPU 0x46006586 // hitung 3D
}
