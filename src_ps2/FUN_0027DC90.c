// Tenchu Wrath of Heaven PS2 - FUN_0027DC90 size 64
int FUN_0027DC90(){
  // 0x0027dc90: addiu $sp, $sp, -64
  // 0x0027dc94: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0027dc98: VU/COP2 0x7fb10020
  // 0x0027dc9c: VU/COP2 0x7fb00010
  // 0x0027dca0: swc1 $f22, 8($sp) // FPU float
  // 0x0027dca4: swc1 $f21, 4($sp) // FPU float
  // 0x0027dca8: swc1 $f20, 0($sp) // FPU float
  // 0x0027dcac: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0027dcb0: COP1 FPU 0x46006586 // hitung 3D
  // 0x0027dcb4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0027dcb8: lwc2 $vf0, 0($a0) // VU PS2
  // 0x0027dcbc: COP1 FPU 0x460c0500 // hitung 3D
  // 0x0027dcc0: COP1 FPU 0x4600b546 // hitung 3D
  // 0x0027dcc4: COP1 FPU 0x44800000 // hitung 3D
  // 0x0027dcc8: nop
  // 0x0027dccc: COP1 FPU 0x4600b036 // hitung 3D
}
