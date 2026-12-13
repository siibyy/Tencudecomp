// Tenchu Wrath of Heaven PS2 - FUN_0020B370 size 64
int FUN_0020B370(){
  // 0x0020b370: lhu $v0, 1298($a0)
  // 0x0020b374: beq $v0, $zero, -> 0x0020b388
  // 0x0020b378: nop
  // 0x0020b37c: addiu $v0, $zero, 1
  // 0x0020b380: beq $zero, $zero, -> 0x0020b408
  // 0x0020b384: nop
  // 0x0020b388: beq $a1, $zero, -> 0x0020b3d0
  // 0x0020b38c: nop
  // 0x0020b390: lhu $v0, 1220($a0)
  // 0x0020b394: bne $v0, $zero, -> 0x0020b3c4
  // 0x0020b398: nop
  // 0x0020b39c: lwc2 $vf0, 1300($a0) // VU PS2
  // 0x0020b3a0: COP1 FPU 0x460c0036 // hitung 3D
  // 0x0020b3a4: nop
  // 0x0020b3a8: COP1 FPU 0x45010006 // hitung 3D
  // 0x0020b3ac: nop
}
