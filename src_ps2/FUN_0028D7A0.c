// Tenchu Wrath of Heaven PS2 - FUN_0028D7A0 size 64
int FUN_0028D7A0(){
  // 0x0028d7a0: addiu $sp, $sp, -848
  // 0x0028d7a4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0028d7a8: VU/COP2 0x7fb10010
  // 0x0028d7ac: VU/COP2 0x7fb00000
  // 0x0028d7b0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0028d7b4: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x0028d7b8: lq $t0, 32($a0) // PS2 128-bit
  // 0x0028d7bc: VU/COP2 0x7cc80000
  // 0x0028d7c0: addiu $v0, $sp, 800
  // 0x0028d7c4: lq $t0, 0($a1) // PS2 128-bit
  // 0x0028d7c8: VU/COP2 0x7c480000
  // 0x0028d7cc: lwc2 $vf0, 800($sp) // VU PS2
  // 0x0028d7d0: COP1 FPU 0x4600001a // hitung 3D
  // 0x0028d7d4: lwc2 $vf0, 808($sp) // VU PS2
  // 0x0028d7d8: COP1 FPU 0x4600031c // hitung 3D
  // 0x0028d7dc: jal 0x00151810
}
