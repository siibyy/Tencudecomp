// Tenchu Wrath of Heaven PS2 - FUN_002DE9F0 size 64
int FUN_002DE9F0(){
  // 0x002de9f0: lui $v0, 0x3f80
  // 0x002de9f4: COP1 FPU 0x44821000 // hitung 3D
  // 0x002de9f8: nop
  // 0x002de9fc: COP1 FPU 0x460c1041 // hitung 3D
  // 0x002dea00: lw $v0, -28492($gp)
  // 0x002dea04: daddu $a2, $v0, $zero // 64-bit PS2
  // 0x002dea08: COP1 FPU 0x44800000 // hitung 3D
  // 0x002dea0c: nop
  // 0x002dea10: COP1 FPU 0x46006036 // hitung 3D
  // 0x002dea14: nop
  // 0x002dea18: COP1 FPU 0x45000004 // hitung 3D
  // 0x002dea1c: nop
  // 0x002dea20: daddu $v0, $a0, $zero // 64-bit PS2
  // 0x002dea24: beq $zero, $zero, -> 0x002dec14
  // 0x002dea28: nop
  // 0x002dea2c: COP1 FPU 0x46026034 // hitung 3D
}
