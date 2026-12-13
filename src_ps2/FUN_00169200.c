// Tenchu Wrath of Heaven PS2 - FUN_00169200 size 64
int FUN_00169200(){
  // 0x00169200: addiu $sp, $sp, -32
  // 0x00169204: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00169208: VU/COP2 0x7fb00000
  // 0x0016920c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00169210: lwc2 $vf0, 72($a0) // VU PS2
  // 0x00169214: swc1 $f0, 84($a0) // FPU float
  // 0x00169218: lwc2 $vf0, 72($a0) // VU PS2
  // 0x0016921c: COP1 FPU 0x460c0000 // hitung 3D
  // 0x00169220: swc1 $f0, 72($a0) // FPU float
  // 0x00169224: lwc2 $vf1, 80($a0) // VU PS2
  // 0x00169228: COP1 FPU 0x46010036 // hitung 3D
  // 0x0016922c: nop
  // 0x00169230: COP1 FPU 0x45010002 // hitung 3D
  // 0x00169234: nop
  // 0x00169238: swc1 $f1, 72($s0) // FPU float
  // 0x0016923c: daddu $a0, $s0, $zero // 64-bit PS2
}
