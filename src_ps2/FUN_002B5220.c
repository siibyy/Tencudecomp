// Tenchu Wrath of Heaven PS2 - FUN_002B5220 size 64
int FUN_002B5220(){
  // 0x002b5220: addiu $sp, $sp, -48
  // 0x002b5224: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002b5228: VU/COP2 0x7fb10010
  // 0x002b522c: VU/COP2 0x7fb00000
  // 0x002b5230: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002b5234: lw $s1, 28($a0)
  // 0x002b5238: jal 0x001515a0
  // 0x002b523c: nop
  // 0x002b5240: lui $v0, 0x3f00
  // 0x002b5244: COP1 FPU 0x44820800 // hitung 3D
  // 0x002b5248: nop
  // 0x002b524c: COP1 FPU 0x46010001 // hitung 3D
  // 0x002b5250: lui $v0, 0x4396
  // 0x002b5254: COP1 FPU 0x44820800 // hitung 3D
  // 0x002b5258: nop
  // 0x002b525c: COP1 FPU 0x46000802 // hitung 3D
}
