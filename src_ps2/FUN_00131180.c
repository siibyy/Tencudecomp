// Tenchu Wrath of Heaven PS2 - FUN_00131180 size 64
int FUN_00131180(){
  // 0x00131180: addiu $sp, $sp, -32
  // 0x00131184: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00131188: VU/COP2 0x7fb00000
  // 0x0013118c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00131190: lwc2 $vf1, 1260($a0) // VU PS2
  // 0x00131194: lui $v0, 0x4396
  // 0x00131198: COP1 FPU 0x44820000 // hitung 3D
  // 0x0013119c: nop
  // 0x001311a0: COP1 FPU 0x46000836 // hitung 3D
  // 0x001311a4: nop
  // 0x001311a8: COP1 FPU 0x45000005 // hitung 3D
  // 0x001311ac: nop
  // 0x001311b0: addiu $v0, $zero, 41
  // 0x001311b4: sh $v0, 1272($s0)
  // 0x001311b8: beq $zero, $zero, -> 0x001311d0
  // 0x001311bc: nop
}
