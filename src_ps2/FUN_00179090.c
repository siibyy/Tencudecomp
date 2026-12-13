// Tenchu Wrath of Heaven PS2 - FUN_00179090 size 64
int FUN_00179090(){
  // 0x00179090: addiu $sp, $sp, -48
  // 0x00179094: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00179098: VU/COP2 0x7fb10010
  // 0x0017909c: VU/COP2 0x7fb00000
  // 0x001790a0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001790a4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001790a8: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x001790ac: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x001790b0: jal 0x00151f60
  // 0x001790b4: nop
  // 0x001790b8: lwc2 $vf1, 4($s1) // VU PS2
  // 0x001790bc: COP1 FPU 0x46010034 // hitung 3D
  // 0x001790c0: nop
  // 0x001790c4: COP1 FPU 0x45000004 // hitung 3D
  // 0x001790c8: nop
  // 0x001790cc: addiu $v0, $zero, 1
}
