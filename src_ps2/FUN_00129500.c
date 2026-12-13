// Tenchu Wrath of Heaven PS2 - FUN_00129500 size 64
int FUN_00129500(){
  // 0x00129500: addiu $sp, $sp, -64
  // 0x00129504: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00129508: VU/COP2 0x7fb10020
  // 0x0012950c: VU/COP2 0x7fb00010
  // 0x00129510: swc1 $f21, 4($sp) // FPU float
  // 0x00129514: swc1 $f20, 0($sp) // FPU float
  // 0x00129518: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0012951c: COP1 FPU 0x46006546 // hitung 3D
  // 0x00129520: COP1 FPU 0x46006d06 // hitung 3D
  // 0x00129524: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00129528: daddu $a0, $a1, $zero // 64-bit PS2
  // 0x0012952c: addiu $a1, $s1, 560
  // 0x00129530: jal 0x00152070
  // 0x00129534: nop
  // 0x00129538: lwc2 $vf1, 292($s1) // VU PS2
  // 0x0012953c: COP1 FPU 0x46010081 // hitung 3D
}
