// Tenchu Wrath of Heaven PS2 - FUN_00150DB0 size 64
int FUN_00150DB0(){
  // 0x00150db0: addiu $sp, $sp, -96
  // 0x00150db4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00150db8: VU/COP2 0x7fb20030
  // 0x00150dbc: VU/COP2 0x7fb10020
  // 0x00150dc0: VU/COP2 0x7fb00010
  // 0x00150dc4: swc1 $f23, 12($sp) // FPU float
  // 0x00150dc8: swc1 $f22, 8($sp) // FPU float
  // 0x00150dcc: swc1 $f21, 4($sp) // FPU float
  // 0x00150dd0: swc1 $f20, 0($sp) // FPU float
  // 0x00150dd4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00150dd8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00150ddc: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x00150de0: COP1 FPU 0x460065c6 // hitung 3D
  // 0x00150de4: COP1 FPU 0x44800800 // hitung 3D
  // 0x00150de8: nop
  // 0x00150dec: COP1 FPU 0x4601b836 // hitung 3D
}
