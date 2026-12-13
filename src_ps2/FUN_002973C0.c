// Tenchu Wrath of Heaven PS2 - FUN_002973C0 size 64
int FUN_002973C0(){
  // 0x002973c0: addiu $sp, $sp, -32
  // 0x002973c4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002973c8: VU/COP2 0x7fb00000
  // 0x002973cc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002973d0: COP1 FPU 0x44806000 // hitung 3D
  // 0x002973d4: addiu $a1, $s0, 592
  // 0x002973d8: addiu $a2, $s0, 304
  // 0x002973dc: addiu $a3, $s0, 608
  // 0x002973e0: addiu $t0, $s0, 160
  // 0x002973e4: jal 0x0028d930
  // 0x002973e8: nop
  // 0x002973ec: lq $t0, 304($s0) // PS2 128-bit
  // 0x002973f0: VU/COP2 0x7e080020
  // 0x002973f4: andi $v1, $v0, 0x0002
  // 0x002973f8: beq $v1, $zero, -> 0x00297464
  // 0x002973fc: nop
}
