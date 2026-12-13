// Tenchu Wrath of Heaven PS2 - FUN_001439A0 size 64
int FUN_001439A0(){
  // 0x001439a0: addiu $sp, $sp, -32
  // 0x001439a4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001439a8: VU/COP2 0x7fb00000
  // 0x001439ac: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001439b0: lwc2 $vf1, 1260($a0) // VU PS2
  // 0x001439b4: lui $v1, 0x4396
  // 0x001439b8: COP1 FPU 0x44830000 // hitung 3D
  // 0x001439bc: nop
  // 0x001439c0: COP1 FPU 0x46000836 // hitung 3D
  // 0x001439c4: nop
  // 0x001439c8: COP1 FPU 0x45010007 // hitung 3D
  // 0x001439cc: nop
  // 0x001439d0: addiu $v1, $zero, 16384
  // 0x001439d4: sw $v1, 1288($s0)
  // 0x001439d8: addiu $v1, $zero, 30
  // 0x001439dc: sh $v1, 1272($s0)
}
