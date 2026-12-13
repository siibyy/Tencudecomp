// Tenchu Wrath of Heaven PS2 - FUN_00129710 size 64
int FUN_00129710(){
  // 0x00129710: addiu $sp, $sp, -64
  // 0x00129714: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00129718: VU/COP2 0x7fb10020
  // 0x0012971c: VU/COP2 0x7fb00010
  // 0x00129720: swc1 $f20, 0($sp) // FPU float
  // 0x00129724: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00129728: COP1 FPU 0x46006506 // hitung 3D
  // 0x0012972c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00129730: daddu $a0, $a1, $zero // 64-bit PS2
  // 0x00129734: addiu $a1, $s1, 560
  // 0x00129738: jal 0x00151f60
  // 0x0012973c: nop
  // 0x00129740: swc1 $f0, 648($s1) // FPU float
  // 0x00129744: COP1 FPU 0x4614a042 // hitung 3D
  // 0x00129748: COP1 FPU 0x46010034 // hitung 3D
  // 0x0012974c: nop
}
