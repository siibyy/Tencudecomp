// Tenchu Wrath of Heaven PS2 - FUN_002835E0 size 64
int FUN_002835E0(){
  // 0x002835e0: addiu $sp, $sp, -32
  // 0x002835e4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002835e8: VU/COP2 0x7fb00000
  // 0x002835ec: addiu $s0, $a0, 1744
  // 0x002835f0: lui $v0, 0x4049
  // 0x002835f4: ori $v0, $v0, 0x0fdb
  // 0x002835f8: COP1 FPU 0x44820800 // hitung 3D
  // 0x002835fc: lwc2 $vf0, 292($a0) // VU PS2
  // 0x00283600: COP1 FPU 0x46000840 // hitung 3D
  // 0x00283604: lwc2 $vf0, 1752($a0) // VU PS2
  // 0x00283608: COP1 FPU 0x46000b01 // hitung 3D
  // 0x0028360c: jal 0x00151c50
  // 0x00283610: nop
  // 0x00283614: lui $v1, 0xbf06
  // 0x00283618: ori $v1, $v1, 0x0a92
  // 0x0028361c: COP1 FPU 0x44830800 // hitung 3D
}
