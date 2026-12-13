// Tenchu Wrath of Heaven PS2 - FUN_002DEFE0 size 64
int FUN_002DEFE0(){
  // 0x002defe0: lui $v0, 0x3f80
  // 0x002defe4: COP1 FPU 0x44821000 // hitung 3D
  // 0x002defe8: nop
  // 0x002defec: COP1 FPU 0x460c1041 // hitung 3D
  // 0x002deff0: lw $v0, -28492($gp)
  // 0x002deff4: daddu $t2, $v0, $zero // 64-bit PS2
  // 0x002deff8: lw $a2, 0($a0)
  // 0x002deffc: andi $v1, $a2, 0xffff
  // 0x002df000: sll $a3, $v1, 2
  // 0x002df004: COP1 FPU 0x44800000 // hitung 3D
  // 0x002df008: nop
  // 0x002df00c: COP1 FPU 0x46006036 // hitung 3D
  // 0x002df010: nop
  // 0x002df014: COP1 FPU 0x45000004 // hitung 3D
  // 0x002df018: nop
  // 0x002df01c: daddu $v0, $a0, $zero // 64-bit PS2
}
