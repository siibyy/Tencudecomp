// Tenchu Wrath of Heaven PS2 - FUN_0023C370 size 64
int FUN_0023C370(){
  // 0x0023c370: addiu $sp, $sp, -48
  // 0x0023c374: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0023c378: VU/COP2 0x7fb00010
  // 0x0023c37c: swc1 $f21, 4($sp) // FPU float
  // 0x0023c380: swc1 $f20, 0($sp) // FPU float
  // 0x0023c384: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0023c388: COP1 FPU 0x46006546 // hitung 3D
  // 0x0023c38c: COP1 FPU 0x46006d06 // hitung 3D
  // 0x0023c390: jal 0x001511c0
  // 0x0023c394: nop
  // 0x0023c398: COP1 FPU 0x4600a042 // hitung 3D
  // 0x0023c39c: lwc2 $vf0, 624($s0) // VU PS2
  // 0x0023c3a0: COP1 FPU 0x46010001 // hitung 3D
  // 0x0023c3a4: swc1 $f0, 624($s0) // FPU float
  // 0x0023c3a8: COP1 FPU 0x4600ab06 // hitung 3D
  // 0x0023c3ac: jal 0x00151200
}
