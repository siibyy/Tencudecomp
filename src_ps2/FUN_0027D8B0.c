// Tenchu Wrath of Heaven PS2 - FUN_0027D8B0 size 64
int FUN_0027D8B0(){
  // 0x0027d8b0: addiu $sp, $sp, -128
  // 0x0027d8b4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0027d8b8: VU/COP2 0x7fb10020
  // 0x0027d8bc: VU/COP2 0x7fb00010
  // 0x0027d8c0: swc1 $f21, 4($sp) // FPU float
  // 0x0027d8c4: swc1 $f20, 0($sp) // FPU float
  // 0x0027d8c8: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0027d8cc: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0027d8d0: COP1 FPU 0x46006546 // hitung 3D
  // 0x0027d8d4: COP1 FPU 0x46006d06 // hitung 3D
  // 0x0027d8d8: addiu $a1, $sp, 64
  // 0x0027d8dc: jal 0x002488d0
  // 0x0027d8e0: nop
  // 0x0027d8e4: bne $v0, $zero, -> 0x0027d8f8
  // 0x0027d8e8: nop
  // 0x0027d8ec: daddu $v0, $zero, $zero // 64-bit PS2
}
