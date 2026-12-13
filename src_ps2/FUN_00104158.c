// Tenchu Wrath of Heaven PS2 - FUN_00104158 size 64
int FUN_00104158(){
  // 0x00104158: COP1 FPU 0x44800000 // hitung 3D
  // 0x0010415c: COP1 FPU 0x46006034 // hitung 3D
  // 0x00104160: lui $at, 0x3fc9
  // 0x00104164: ori $at, $at, 0x0fdb
  // 0x00104168: COP1 FPU 0x44810000 // hitung 3D
  // 0x0010416c: COP1 FPU 0x45000004 // hitung 3D
  // 0x00104170: nop
  // 0x00104174: COP1 FPU 0x460c0300 // hitung 3D
  // 0x00104178: j 0x00104188
  // 0x0010417c: addiu $a3, $zero, 1
  // 0x00104180: COP1 FPU 0x460c0301 // hitung 3D
  // 0x00104184: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x00104188: COP1 FPU 0x44086000 // hitung 3D
  // 0x0010418c: COP2 VU 0x48a83000 // Vector Unit PS2
  // 0x00104190: daddu $a2, $ra, $zero // 64-bit PS2
  // 0x00104194: jal 0x00104038
}
