// Tenchu Wrath of Heaven PS2 - FUN_00346DF0 size 64
int FUN_00346DF0(){
  // 0x00346df0: addiu $sp, $sp, -32
  // 0x00346df4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00346df8: VU/COP2 0x7fb00000
  // 0x00346dfc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00346e00: lh $v1, 80($a0)
  // 0x00346e04: beq $v1, $zero, -> 0x00346e4c
  // 0x00346e08: nop
  // 0x00346e0c: lw $v1, 36($s0)
  // 0x00346e10: lwc2 $vf1, 0($v1) // VU PS2
  // 0x00346e14: lui $v1, 0x3f80
  // 0x00346e18: COP1 FPU 0x44830000 // hitung 3D
  // 0x00346e1c: nop
  // 0x00346e20: COP1 FPU 0x46000834 // hitung 3D
  // 0x00346e24: nop
  // 0x00346e28: COP1 FPU 0x45010008 // hitung 3D
  // 0x00346e2c: nop
}
