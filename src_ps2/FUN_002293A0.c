// Tenchu Wrath of Heaven PS2 - FUN_002293A0 size 64
int FUN_002293A0(){
  // 0x002293a0: sll $t0, $a2, 1
  // 0x002293a4: beq $zero, $zero, -> 0x00229430
  // 0x002293a8: nop
  // 0x002293ac: slt $at, $t0, $a1 // 1 kalau rs < rt
  // 0x002293b0: beq $at, $zero, -> 0x002293f0
  // 0x002293b4: nop
  // 0x002293b8: sll $v1, $t0, 2
  // 0x002293bc: addu $a3, $v1, $a0
  // 0x002293c0: lw $v1, 4($a3)
  // 0x002293c4: lwc2 $vf1, 40($v1) // VU PS2
  // 0x002293c8: lw $v1, 0($a3)
  // 0x002293cc: lwc2 $vf0, 40($v1) // VU PS2
  // 0x002293d0: COP1 FPU 0x46000836 // hitung 3D
  // 0x002293d4: addiu $v1, $zero, 1
  // 0x002293d8: COP1 FPU 0x45000002 // hitung 3D
  // 0x002293dc: nop
}
