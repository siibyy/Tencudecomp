// Tenchu Wrath of Heaven PS2 - FUN_0029D5D0 size 64
int FUN_0029D5D0(){
  // 0x0029d5d0: lw $a0, -28756($gp)
  // 0x0029d5d4: lui $v1, 0x0800
  // 0x0029d5d8: and $v1, $a0, $v1
  // 0x0029d5dc: beq $v1, $zero, -> 0x0029d5f8
  // 0x0029d5e0: nop
  // 0x0029d5e4: lui $v1, 0x3f99
  // 0x0029d5e8: ori $v1, $v1, 0x999a
  // 0x0029d5ec: COP1 FPU 0x44830000 // hitung 3D
  // 0x0029d5f0: nop
  // 0x0029d5f4: COP1 FPU 0x460c0302 // hitung 3D
  // 0x0029d5f8: ldc1 $f8, 0($a2) // FPU double
  // 0x0029d5fc: COP1 FPU 0x44036000 // hitung 3D
  // 0x0029d600: nop
  // 0x0029d604: COP2 VU 0x48a34800 // Vector Unit PS2
  // 0x0029d608: COP2 VU 0x4bc94218 // Vector Unit PS2
  // 0x0029d60c: lwu $t0, 0($a2) // PS2 LWU
}
