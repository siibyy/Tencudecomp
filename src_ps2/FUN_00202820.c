// Tenchu Wrath of Heaven PS2 - FUN_00202820 size 64
int FUN_00202820(){
  // 0x00202820: ori $v0, $v0, 0xd70a
  // 0x00202824: COP1 FPU 0x44820800 // hitung 3D
  // 0x00202828: lwc2 $vf0, 876($s0) // VU PS2
  // 0x0020282c: COP1 FPU 0x46010002 // hitung 3D
  // 0x00202830: swc1 $f0, 876($s0) // FPU float
  // 0x00202834: jal 0x00202520
  // 0x00202838: nop
  // 0x0020283c: lw $v1, 788($s0)
  // 0x00202840: andi $v1, $v1, 0x0008
  // 0x00202844: beq $v1, $zero, -> 0x00202898
  // 0x00202848: nop
  // 0x0020284c: lui $v0, 0x3fc9
  // 0x00202850: ori $v0, $v0, 0x0fdb
  // 0x00202854: COP1 FPU 0x44826800 // hitung 3D
  // 0x00202858: lwc2 $vf12, 292($s0) // VU PS2
  // 0x0020285c: jal 0x0023c300
}
