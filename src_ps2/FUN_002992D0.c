// Tenchu Wrath of Heaven PS2 - FUN_002992D0 size 64
int FUN_002992D0(){
  // 0x002992d0: addiu $sp, $sp, -32
  // 0x002992d4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002992d8: VU/COP2 0x7fb00000
  // 0x002992dc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002992e0: lui $v0, 0x4120
  // 0x002992e4: COP1 FPU 0x44826000 // hitung 3D
  // 0x002992e8: addiu $a1, $s0, 592
  // 0x002992ec: addiu $a2, $s0, 304
  // 0x002992f0: addiu $a3, $s0, 608
  // 0x002992f4: addiu $t0, $s0, 160
  // 0x002992f8: jal 0x0028d930
  // 0x002992fc: nop
  // 0x00299300: lq $t0, 304($s0) // PS2 128-bit
  // 0x00299304: VU/COP2 0x7e080020
  // 0x00299308: andi $v1, $v0, 0x0002
  // 0x0029930c: beq $v1, $zero, -> 0x00299330
}
