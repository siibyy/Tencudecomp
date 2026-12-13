// Tenchu Wrath of Heaven PS2 - FUN_0023EC30 size 64
int FUN_0023EC30(){
  // 0x0023ec30: addiu $sp, $sp, -48
  // 0x0023ec34: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0023ec38: VU/COP2 0x7fb10010
  // 0x0023ec3c: VU/COP2 0x7fb00000
  // 0x0023ec40: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0023ec44: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0023ec48: lwc2 $vf12, 292($a0) // VU PS2
  // 0x0023ec4c: jal 0x001511c0
  // 0x0023ec50: nop
  // 0x0023ec54: lwc2 $vf1, 844($s1) // VU PS2
  // 0x0023ec58: COP1 FPU 0x46000842 // hitung 3D
  // 0x0023ec5c: lwc2 $vf0, 0($s0) // VU PS2
  // 0x0023ec60: COP1 FPU 0x46010001 // hitung 3D
  // 0x0023ec64: swc1 $f0, 0($s0) // FPU float
  // 0x0023ec68: lwc2 $vf12, 292($s1) // VU PS2
  // 0x0023ec6c: jal 0x00151200
}
