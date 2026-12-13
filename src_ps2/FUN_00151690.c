// Tenchu Wrath of Heaven PS2 - FUN_00151690 size 64
int FUN_00151690(){
  // 0x00151690: ldc1 $f8, 0($a1) // FPU double
  // 0x00151694: COP2 VU 0x4be8417c // Vector Unit PS2
  // 0x00151698: COP2 VU 0x48284000 // Vector Unit PS2
  // 0x0015169c: MMI PS2 0x710845c8
  // 0x001516a0: MMI PS2 0x710846c8
  // 0x001516a4: sw $t0, 0($a0)
  // 0x001516a8: jr $ra
  // 0x001516ac: nop
  // 0x001516b0: beq $a2, $zero, -> 0x00151734
  // 0x001516b4: nop
  // 0x001516b8: lwc2 $vf0, 0($a1) // VU PS2
  // 0x001516bc: lwc2 $vf1, 4($a1) // VU PS2
  // 0x001516c0: lwc2 $vf3, 8($a1) // VU PS2
  // 0x001516c4: lui $v1, 0x3f80
  // 0x001516c8: COP1 FPU 0x44831000 // hitung 3D
  // 0x001516cc: nop
}
