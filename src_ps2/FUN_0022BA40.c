// Tenchu Wrath of Heaven PS2 - FUN_0022BA40 size 64
int FUN_0022BA40(){
  // 0x0022ba40: lw $v0, -28616($gp)
  // 0x0022ba44: addiu $a3, $v0, 736
  // 0x0022ba48: addiu $a2, $v0, 592
  // 0x0022ba4c: addiu $a1, $v0, 640
  // 0x0022ba50: addiu $a0, $v0, 624
  // 0x0022ba54: addiu $v1, $v0, 608
  // 0x0022ba58: lui $v0, 0xc448
  // 0x0022ba5c: COP1 FPU 0x44820000 // hitung 3D
  // 0x0022ba60: ldc1 $f9, 0($a3) // FPU double
  // 0x0022ba64: ldc1 $f8, 0($a2) // FPU double
  // 0x0022ba68: ldc1 $f7, 0($a1) // FPU double
  // 0x0022ba6c: ldc1 $f6, 0($a0) // FPU double
  // 0x0022ba70: ldc1 $f5, 0($v1) // FPU double
  // 0x0022ba74: COP1 FPU 0x44020000 // hitung 3D
  // 0x0022ba78: COP2 VU 0x48a22000 // Vector Unit PS2
  // 0x0022ba7c: COP2 VU 0x4a0004b8 // Vector Unit PS2
}
