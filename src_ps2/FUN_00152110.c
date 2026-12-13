// Tenchu Wrath of Heaven PS2 - FUN_00152110 size 64
int FUN_00152110(){
  // 0x00152110: addiu $sp, $sp, -64
  // 0x00152114: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00152118: VU/COP2 0x7fb10020
  // 0x0015211c: VU/COP2 0x7fb00010
  // 0x00152120: swc1 $f21, 4($sp) // FPU float
  // 0x00152124: swc1 $f20, 0($sp) // FPU float
  // 0x00152128: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0015212c: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00152130: COP1 FPU 0x46006546 // hitung 3D
  // 0x00152134: jal 0x0011e1e0
  // 0x00152138: nop
  // 0x0015213c: COP1 FPU 0x46000506 // hitung 3D
  // 0x00152140: COP1 FPU 0x4600ab06 // hitung 3D
  // 0x00152144: jal 0x0011e558
  // 0x00152148: nop
  // 0x0015214c: lui $at, 0x0039
}
