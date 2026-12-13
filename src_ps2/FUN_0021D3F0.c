// Tenchu Wrath of Heaven PS2 - FUN_0021D3F0 size 64
int FUN_0021D3F0(){
  // 0x0021d3f0: addiu $sp, $sp, -16
  // 0x0021d3f4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0021d3f8: lw $v1, 1224($a0)
  // 0x0021d3fc: lui $v0, 0x0010
  // 0x0021d400: and $v0, $v1, $v0
  // 0x0021d404: beq $v0, $zero, -> 0x0021d45c
  // 0x0021d408: nop
  // 0x0021d40c: lui $v0, 0x8000
  // 0x0021d410: and $v0, $v1, $v0
  // 0x0021d414: beq $v0, $zero, -> 0x0021d450
  // 0x0021d418: nop
  // 0x0021d41c: lwc2 $vf1, 1260($a0) // VU PS2
  // 0x0021d420: lui $v0, 0x4396
  // 0x0021d424: COP1 FPU 0x44820000 // hitung 3D
  // 0x0021d428: nop
  // 0x0021d42c: COP1 FPU 0x46000836 // hitung 3D
}
