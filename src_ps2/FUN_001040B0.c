// Tenchu Wrath of Heaven PS2 - FUN_001040B0 size 64
int FUN_001040B0(){
  // 0x001040b0: COP1 FPU 0x44800000 // hitung 3D
  // 0x001040b4: COP1 FPU 0x46006034 // hitung 3D
  // 0x001040b8: lui $at, 0x3fc9
  // 0x001040bc: ori $at, $at, 0x0fdb
  // 0x001040c0: COP1 FPU 0x44810000 // hitung 3D
  // 0x001040c4: COP1 FPU 0x45000004 // hitung 3D
  // 0x001040c8: nop
  // 0x001040cc: COP1 FPU 0x460c0300 // hitung 3D
  // 0x001040d0: j 0x001040e0
  // 0x001040d4: addiu $a3, $zero, 1
  // 0x001040d8: COP1 FPU 0x460c0301 // hitung 3D
  // 0x001040dc: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x001040e0: COP1 FPU 0x44086000 // hitung 3D
  // 0x001040e4: COP2 VU 0x48a83000 // Vector Unit PS2
  // 0x001040e8: daddu $a2, $ra, $zero // 64-bit PS2
  // 0x001040ec: jal 0x00104038
}
