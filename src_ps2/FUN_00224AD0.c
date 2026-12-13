// Tenchu Wrath of Heaven PS2 - FUN_00224AD0 size 64
int FUN_00224AD0(){
  // 0x00224ad0: lq $t0, 0($a1) // PS2 128-bit
  // 0x00224ad4: VU/COP2 0x7c880020
  // 0x00224ad8: lq $t0, 0($a2) // PS2 128-bit
  // 0x00224adc: VU/COP2 0x7c880030
  // 0x00224ae0: jr $ra
  // 0x00224ae4: nop
  // 0x00224ae8: nop
  // 0x00224aec: nop
  // 0x00224af0: addiu $sp, $sp, -64
  // 0x00224af4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00224af8: VU/COP2 0x7fb10020
  // 0x00224afc: VU/COP2 0x7fb00010
  // 0x00224b00: swc1 $f21, 4($sp) // FPU float
  // 0x00224b04: swc1 $f20, 0($sp) // FPU float
  // 0x00224b08: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00224b0c: COP1 FPU 0x46006546 // hitung 3D
}
